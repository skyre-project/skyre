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
    uint8_t lock[12];                         // 14  std::uint8_t [0xC]  // src: FO4_PDB (confidence: high) GlobalLocations::Lock (lock around list changes; first of a four-member run in the same order)
    void* head;                               // 20  // src: FO4_PDB (confidence: high) GlobalLocations::pHead (head of the ordered list; same order in the four-member run)
    void* pendingMount;                       // 28  // src: FO4_PDB (confidence: high) GlobalLocations::pPendingMount (queue filled by Insert and later merged; same order in the run)
    void* free;                               // 30  // src: FO4_PDB (confidence: high) GlobalLocations::pFree (stack of spent nodes reused before allocating; same order in the run)
};

static_assert(sizeof(BSResource___A0xac99f91c__GlobalLocations) == 0x38, "BSResource___A0xac99f91c__GlobalLocations layout");
static_assert(offsetof(BSResource___A0xac99f91c__GlobalLocations, __vftable) == 0x00, "BSResource___A0xac99f91c__GlobalLocations layout");
static_assert(offsetof(BSResource___A0xac99f91c__GlobalLocations, mounted) == 0x08, "BSResource___A0xac99f91c__GlobalLocations layout");
static_assert(offsetof(BSResource___A0xac99f91c__GlobalLocations, pad09) == 0x09, "BSResource___A0xac99f91c__GlobalLocations layout");
static_assert(offsetof(BSResource___A0xac99f91c__GlobalLocations, pad0A) == 0x0A, "BSResource___A0xac99f91c__GlobalLocations layout");
static_assert(offsetof(BSResource___A0xac99f91c__GlobalLocations, pad0C) == 0x0C, "BSResource___A0xac99f91c__GlobalLocations layout");
static_assert(offsetof(BSResource___A0xac99f91c__GlobalLocations, lock) == 0x14, "BSResource___A0xac99f91c__GlobalLocations layout");
static_assert(offsetof(BSResource___A0xac99f91c__GlobalLocations, head) == 0x20, "BSResource___A0xac99f91c__GlobalLocations layout");
static_assert(offsetof(BSResource___A0xac99f91c__GlobalLocations, pendingMount) == 0x28, "BSResource___A0xac99f91c__GlobalLocations layout");
static_assert(offsetof(BSResource___A0xac99f91c__GlobalLocations, free) == 0x30, "BSResource___A0xac99f91c__GlobalLocations layout");
