#ifndef __KSU_H_KSU
#define __KSU_H_KSU

#include <linux/version.h>
#include <linux/types.h>
#include <linux/cred.h>
#include <linux/workqueue.h>

#define KERNEL_SU_VERSION KSU_VERSION
#define KERNEL_SU_OPTION 0xDEADBEEF

extern struct cred *ksu_cred;
extern bool ksu_late_loaded;
extern bool allow_shell;
#ifdef MODULE
extern bool ksu_bundled;
#endif
extern bool ksu_no_custom_rc;

#if LINUX_VERSION_CODE >= KERNEL_VERSION(5, 10, 0) || defined(KSU_COMPAT_HAS_SELINUX_POLICY_STRUCT)
extern struct selinux_policy *backup_sepolicy;
#else
extern struct policydb *backup_policydb;
extern struct sidtab *backup_sidtab;
#endif

// kernel su version full strings
#ifndef KSU_VERSION_FULL
#define KSU_VERSION_FULL "v3.x-00000000@unknown"
#endif
#ifndef KSU_VERSION_TAG
#define KSU_VERSION_TAG "v3.x"
#endif
#define KERNEL_SU_VERSION_TAG KSU_VERSION_TAG

/*
 * Per-manager version fallbacks.
 *
 * Kbuild always passes these through ccflags-y; the fallbacks only keep the
 * driver buildable when it is compiled outside of that flow (IDE indexers,
 * standalone Kbuild invocations) and make every fork report the base version.
 */
#ifndef KSU_BKSU_VERSION
#define KSU_BKSU_VERSION KSU_VERSION
#endif
#ifndef KSU_BKSU_TAG
#define KSU_BKSU_TAG KSU_VERSION_TAG
#endif
#ifndef KSU_BKSU_VERSION_FULL
#define KSU_BKSU_VERSION_FULL KSU_VERSION_FULL
#endif
#ifndef KSU_OFFICIAL_VERSION
#define KSU_OFFICIAL_VERSION KSU_VERSION
#endif
#ifndef KSU_OFFICIAL_TAG
#define KSU_OFFICIAL_TAG KSU_VERSION_TAG
#endif
#ifndef KSU_OFFICIAL_VERSION_FULL
#define KSU_OFFICIAL_VERSION_FULL KSU_VERSION_FULL
#endif
#ifndef KSU_KSUN_VERSION
#define KSU_KSUN_VERSION KSU_VERSION
#endif
#ifndef KSU_KSUN_TAG
#define KSU_KSUN_TAG KSU_VERSION_TAG
#endif
#ifndef KSU_KSUN_VERSION_FULL
#define KSU_KSUN_VERSION_FULL KSU_VERSION_FULL
#endif
#ifndef KSU_FINASU_VERSION
#define KSU_FINASU_VERSION KSU_VERSION
#endif
#ifndef KSU_FINASU_TAG
#define KSU_FINASU_TAG KSU_VERSION_TAG
#endif
#ifndef KSU_FINASU_VERSION_FULL
#define KSU_FINASU_VERSION_FULL KSU_VERSION_FULL
#endif

#define KSU_FULL_VERSION_STRING 255

void setup_ksu_cred(void);

#endif
