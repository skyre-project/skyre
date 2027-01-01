// PACK_TARG_FILE -- the target of a package as the game file holds it (chunk PTDA).
// src: FO4_PDB (confidence: high) (PACK_TARG_FILE; LE map: PackageTarget::PackageTarget(struct PACK_TARG_FILE *))
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct PACK_TARG_FILE {
    uint8_t targType;                         // 00  // src: FO4_PDB (confidence: high) PACK_TARG_FILE::eTargType
    unsigned char _pad_1[0x3];
    uint32_t formID;                          // 04  // src: FO4_PDB (confidence: high) PACK_TARG_FILE::iFormID
    uint32_t value;                           // 08  // src: FO4_PDB (confidence: high) PACK_TARG_FILE::iValue
    unsigned char _pad_C[0x4];
};

static_assert(sizeof(PACK_TARG_FILE) == 0x10, "PACK_TARG_FILE layout");
static_assert(offsetof(PACK_TARG_FILE, targType) == 0x00, "PACK_TARG_FILE layout");
static_assert(offsetof(PACK_TARG_FILE, formID) == 0x04, "PACK_TARG_FILE layout");
static_assert(offsetof(PACK_TARG_FILE, value) == 0x08, "PACK_TARG_FILE layout");
