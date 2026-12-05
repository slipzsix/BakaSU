#ifndef MANAGER_SIGN_H
#define MANAGER_SIGN_H

#include <linux/types.h>

// tiann/KernelSU
#define EXPECTED_SIZE_OFFICIAL 0x033b
#define EXPECTED_HASH_OFFICIAL "c371061b19d8c7d7d6133c6a9bafe198fa944e50c1b31c9d8daa8d7f1fc2d2d6"

// Baka-SU/BakaSU
#define EXPECTED_SIZE_BAKASU 0x377
#define EXPECTED_HASH_BAKASU "d3469712b6214462764a1d8d3e5cbe1d6819a0b629791b9f4101867821f1df64"

// rifsxd/KernelSU-Next. The KSUN spoof package (sqtxnt.xhdydg.fgzsgq) is a
// renamed build signed with this same key, so it is detected through here.
#define EXPECTED_SIZE_KSUN 0x3e6
#define EXPECTED_HASH_KSUN "79e590113c4c4c0c222978e413a5faa801666957b1212a328e46c00c69821bf7"

// LyraVoid/FinaSU
#define EXPECTED_SIZE_FINASU 0x2cc
#define EXPECTED_HASH_FINASU "2d89b50aaf1db013c2b6738f973f48b62ea21a3a8d7216bfec3521065d448458"

/*
 * Which fork signed the installed manager APK. The detected value decides the
 * version code/tag/full string reported to userspace, so a manager always sees
 * a version from its own numbering scheme.
 */
enum ksu_manager_type {
    KSU_MANAGER_UNKNOWN = 0,
    KSU_MANAGER_OFFICIAL,
    KSU_MANAGER_BKSU,
    KSU_MANAGER_KSUN,
    KSU_MANAGER_FINASU,
    KSU_MANAGER_OTHER,
};

typedef struct {
    unsigned size;
    const char *sha256;
    u8 type; /* enum ksu_manager_type */
} apk_sign_key_t;

#endif /* MANAGER_SIGN_H */
