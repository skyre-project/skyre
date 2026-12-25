// name: HavokConstraintCinfoRecord  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_141091250
// HavokConstraintCinfoRecord -- a plain struct, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 3 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct HavokConstraintCinfoRecord {
    unsigned char _pad_0[0x8];
    void* constraintData;                     // 08  // src: GUESS (confidence: medium) +0x8 (old: unk08)
    int32_t unk10;                            // 10  std::int32_t
    unsigned char _pad_14[0x4];
    uint64_t unk18;                           // 18  std::uint64_t
    uint64_t unk20;                           // 20  std::uint64_t
    uint64_t unk28;                           // 28  std::uint64_t
    int32_t elementCount;                     // 30  std::int32_t  // src: GUESS (confidence: medium) +0x30 (old: unk30)
    int32_t flags;                            // 34  std::int32_t  // src: GUESS (confidence: medium) +0x34 (old: unk34)
};

static_assert(sizeof(HavokConstraintCinfoRecord) == 0x38, "HavokConstraintCinfoRecord layout");
static_assert(offsetof(HavokConstraintCinfoRecord, constraintData) == 0x08, "HavokConstraintCinfoRecord layout");
static_assert(offsetof(HavokConstraintCinfoRecord, unk10) == 0x10, "HavokConstraintCinfoRecord layout");
static_assert(offsetof(HavokConstraintCinfoRecord, unk18) == 0x18, "HavokConstraintCinfoRecord layout");
static_assert(offsetof(HavokConstraintCinfoRecord, unk20) == 0x20, "HavokConstraintCinfoRecord layout");
static_assert(offsetof(HavokConstraintCinfoRecord, unk28) == 0x28, "HavokConstraintCinfoRecord layout");
static_assert(offsetof(HavokConstraintCinfoRecord, elementCount) == 0x30, "HavokConstraintCinfoRecord layout");
static_assert(offsetof(HavokConstraintCinfoRecord, flags) == 0x34, "HavokConstraintCinfoRecord layout");
