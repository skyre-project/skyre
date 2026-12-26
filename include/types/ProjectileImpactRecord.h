// name: ProjectileImpactRecord  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1407ff170
// ProjectileImpactRecord -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct ProjectileImpactRecord {
    int64_t shape;                            // 00  std::int64_t  // src: GUESS (confidence: medium) (its +0x10 object is used as a bhkShape to read the material ID)
    unsigned char _pad_8[0x18];
    char unk20;                               // 20
    unsigned char _pad_21[0x7];
    char unk28;                               // 28
    unsigned char _pad_29[0x3];
    int32_t impactFlags;                      // 2C  std::int32_t  // src: GUESS (confidence: medium) +0x2C (old: unk2C)
};

static_assert(sizeof(ProjectileImpactRecord) == 0x30, "ProjectileImpactRecord layout");
static_assert(offsetof(ProjectileImpactRecord, shape) == 0x00, "ProjectileImpactRecord layout");
static_assert(offsetof(ProjectileImpactRecord, unk20) == 0x20, "ProjectileImpactRecord layout");
static_assert(offsetof(ProjectileImpactRecord, unk28) == 0x28, "ProjectileImpactRecord layout");
static_assert(offsetof(ProjectileImpactRecord, impactFlags) == 0x2C, "ProjectileImpactRecord layout");
