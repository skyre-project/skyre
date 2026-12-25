// name: PackageTargetCriteria  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1404a5b40
// PackageTargetCriteria -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 5 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct PackageTargetCriteria {
    char targetType;                          // 00  // src: GUESS (confidence: medium) +0x0 (old: unk00)
    unsigned char _pad_1[0x7];
    uint32_t formId;                          // 08  std::uint32_t  // src: GUESS (confidence: medium) +0x8 (old: unk08)
    unsigned char _pad_C[0x4];
};

static_assert(sizeof(PackageTargetCriteria) == 0x10, "PackageTargetCriteria layout");
static_assert(offsetof(PackageTargetCriteria, targetType) == 0x00, "PackageTargetCriteria layout");
static_assert(offsetof(PackageTargetCriteria, formId) == 0x08, "PackageTargetCriteria layout");
