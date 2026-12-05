#ifndef __KSU_H_KLOG
#define __KSU_H_KLOG
#include <linux/version.h>

#if LINUX_VERSION_CODE < KERNEL_VERSION(3, 10, 0)
// for 3.10-
// https://github.com/torvalds/linux/commit/154c2670087bd7f54688274aca627433e4a7c181
// https://github.com/torvalds/linux/commit/1b2c289b4f9018f4bd54d22ab54aaeda9181cd2a
// The linux kernel below 3.10 may not include them, manually backport the 2 commit for them
#include <stdarg.h>
#include <linux/linkage.h>
#endif

#include <linux/printk.h>

#ifdef pr_fmt
#undef pr_fmt
#define pr_fmt(fmt) "KernelSU: " fmt
#endif

/*
 * Silence every KernelSU log helper.
 *
 * The kernel headers already pulled in the real pr_* / printk definitions
 * above, so they have to be undefined before being replaced, otherwise the
 * macros below would be redefinitions of identical text and the driver would
 * keep printing. KSU_DEBUG always wins: debugging needs its logs.
 */
#if defined(CONFIG_KSU_NOPRINTK) && !defined(CONFIG_KSU_DEBUG)
#undef pr_emerg
#define pr_emerg(fmt, ...) do { } while (0)
#undef pr_alert
#define pr_alert(fmt, ...) do { } while (0)
#undef pr_crit
#define pr_crit(fmt, ...) do { } while (0)
#undef pr_err
#define pr_err(fmt, ...) do { } while (0)
#undef pr_warn
#define pr_warn(fmt, ...) do { } while (0)
#undef pr_notice
#define pr_notice(fmt, ...) do { } while (0)
#undef pr_info
#define pr_info(fmt, ...) do { } while (0)
#undef pr_debug
#define pr_debug(fmt, ...) do { } while (0)
#undef pr_devel
#define pr_devel(fmt, ...) do { } while (0)
#undef printk
#define printk(fmt, ...) do { } while (0)
#endif // CONFIG_KSU_NOPRINTK && !CONFIG_KSU_DEBUG

#endif
