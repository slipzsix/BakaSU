#ifndef __KSU_H_APK_V2_SIGN
#define __KSU_H_APK_V2_SIGN

#include <linux/types.h>
#include "ksu.h"
#include "manager_sign.h"

#ifdef CONFIG_KSU_DISABLE_MANAGER
/*
 * Manager detection is not built in this configuration (apk_sign.o is left out
 * of the driver), so the version query still has to answer with this
 * repository's own version instead of an undefined symbol.
 */
static inline u32 ksu_get_manager_version(void)
{
    return KSU_VERSION;
}

static inline const char *ksu_get_manager_version_tag(void)
{
    return KSU_VERSION_TAG;
}

static inline const char *ksu_get_manager_version_full(void)
{
    return KSU_VERSION_FULL;
}
#else
bool is_manager_apk(char *path, u8 *signature_index);
int get_pkg_from_apk_path(char *pkg, const char *path);

bool is_dynamic_manager_apk(char *path, int *signature_index);

void ksu_set_manager_type(enum ksu_manager_type type);
enum ksu_manager_type ksu_get_manager_type(void);
void ksu_set_manager_type_from_signature_index(u8 signature_index);
u32 ksu_get_manager_version(void);
const char *ksu_get_manager_version_tag(void);
const char *ksu_get_manager_version_full(void);
#endif

#endif
