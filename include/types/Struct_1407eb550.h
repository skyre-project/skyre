// Struct_1407eb550 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 4 functions, 6 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1407eb550 {
    uint16_t unk00;                           // 00  std::uint16_t
    unsigned char _pad_2[0x6];
    void* unk08;                              // 08
    unsigned char _pad_10[0x8];
    uint32_t unk18;                           // 18  std::uint32_t
    unsigned char _pad_1C[0x4];
    void* pendingDecals;                      // 20  // src: GUESS (confidence: medium) (entries added to the decal manager on flush, then freed)
    unsigned char _pad_28[0x8];
    uint32_t pendingDecalCount;               // 30  std::uint32_t  // src: GUESS (confidence: medium) (loop limit over the pending decals, reset after flush)
    unsigned char _pad_34[0x4];
};

static_assert(sizeof(Struct_1407eb550) == 0x38, "Struct_1407eb550 layout");
static_assert(offsetof(Struct_1407eb550, unk00) == 0x00, "Struct_1407eb550 layout");
static_assert(offsetof(Struct_1407eb550, unk08) == 0x08, "Struct_1407eb550 layout");
static_assert(offsetof(Struct_1407eb550, unk18) == 0x18, "Struct_1407eb550 layout");
static_assert(offsetof(Struct_1407eb550, pendingDecals) == 0x20, "Struct_1407eb550 layout");
static_assert(offsetof(Struct_1407eb550, pendingDecalCount) == 0x30, "Struct_1407eb550 layout");
