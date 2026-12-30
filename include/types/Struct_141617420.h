// Struct_141617420 -- a plain struct without RTTI, found by its use: 4 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 4 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_141617420 {
    unsigned char _pad_0[0x68];
    uint64_t loadOrder;                       // 68  std::uint64_t  // src: GUESS (confidence: medium) (start of the list that is submitted as the load order)
    uint64_t unk70;                           // 70  std::uint64_t
    uint64_t unk78;                           // 78  std::uint64_t
    uint64_t contents;                        // 80  std::uint64_t  // src: GUESS (confidence: medium) (start of the marketplace content list, searched by name)
    uint64_t contentsEnd;                     // 88  std::uint64_t  // src: GUESS (confidence: medium) (end of the content list, new entries are built there)
    uint64_t unk90;                           // 90  std::uint64_t
    unsigned char _pad_98[0x48];
    uint32_t pendingCount;                    // E0  std::uint32_t  // src: GUESS (confidence: medium) (lowered per finished content, at zero the order is applied)
    unsigned char _pad_E4[0x4];
};

static_assert(sizeof(Struct_141617420) == 0xE8, "Struct_141617420 layout");
static_assert(offsetof(Struct_141617420, loadOrder) == 0x68, "Struct_141617420 layout");
static_assert(offsetof(Struct_141617420, unk70) == 0x70, "Struct_141617420 layout");
static_assert(offsetof(Struct_141617420, unk78) == 0x78, "Struct_141617420 layout");
static_assert(offsetof(Struct_141617420, contents) == 0x80, "Struct_141617420 layout");
static_assert(offsetof(Struct_141617420, contentsEnd) == 0x88, "Struct_141617420 layout");
static_assert(offsetof(Struct_141617420, unk90) == 0x90, "Struct_141617420 layout");
static_assert(offsetof(Struct_141617420, pendingCount) == 0xE0, "Struct_141617420 layout");
