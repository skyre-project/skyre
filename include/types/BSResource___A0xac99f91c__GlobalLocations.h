// BSResource::?A0xac99f91c::GlobalLocations -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct BSResource___A0xac99f91c__GlobalLocations {
    void* __vftable;                          // 00
    bool mounted;                             // 08
    uint8_t pad09;                            // 09  std::uint8_t
    uint16_t pad0A;                           // 0A  std::uint16_t
    uint32_t pad0C;                           // 0C  std::uint32_t
    unsigned char _pad_10[0x4];
    uint8_t unk14[12];                        // 14  std::uint8_t [0xC]
    void* unk20;                              // 20
    void* unk28;                              // 28
    void* unk30;                              // 30
};

static_assert(sizeof(BSResource___A0xac99f91c__GlobalLocations) == 0x38, "BSResource___A0xac99f91c__GlobalLocations layout");
static_assert(offsetof(BSResource___A0xac99f91c__GlobalLocations, __vftable) == 0x00, "BSResource___A0xac99f91c__GlobalLocations layout");
static_assert(offsetof(BSResource___A0xac99f91c__GlobalLocations, mounted) == 0x08, "BSResource___A0xac99f91c__GlobalLocations layout");
static_assert(offsetof(BSResource___A0xac99f91c__GlobalLocations, pad09) == 0x09, "BSResource___A0xac99f91c__GlobalLocations layout");
static_assert(offsetof(BSResource___A0xac99f91c__GlobalLocations, pad0A) == 0x0A, "BSResource___A0xac99f91c__GlobalLocations layout");
static_assert(offsetof(BSResource___A0xac99f91c__GlobalLocations, pad0C) == 0x0C, "BSResource___A0xac99f91c__GlobalLocations layout");
static_assert(offsetof(BSResource___A0xac99f91c__GlobalLocations, unk14) == 0x14, "BSResource___A0xac99f91c__GlobalLocations layout");
static_assert(offsetof(BSResource___A0xac99f91c__GlobalLocations, unk20) == 0x20, "BSResource___A0xac99f91c__GlobalLocations layout");
static_assert(offsetof(BSResource___A0xac99f91c__GlobalLocations, unk28) == 0x28, "BSResource___A0xac99f91c__GlobalLocations layout");
static_assert(offsetof(BSResource___A0xac99f91c__GlobalLocations, unk30) == 0x30, "BSResource___A0xac99f91c__GlobalLocations layout");
