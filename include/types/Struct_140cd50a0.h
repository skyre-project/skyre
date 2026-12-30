// Struct_140cd50a0 -- a plain struct without RTTI, found by its use: 2 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 2 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140cd50a0 {
    uint32_t unk00;                           // 00  std::uint32_t
    uint8_t canAllocate;                      // 04  std::uint8_t  // src: GUESS (confidence: medium) (when clear an empty stack does not make new nodes)
    unsigned char _pad_5[0x3];
    void* top;                                // 08  // src: FO4_PDB (confidence: high) SoundMessageStack::pTop (old: unk08)
    uint32_t tickCount;                       // 10  std::uint32_t  // src: GUESS (confidence: medium) +0x10 (old: unk10)
    unsigned char _pad_14[0x4];
};

static_assert(sizeof(Struct_140cd50a0) == 0x18, "Struct_140cd50a0 layout");
static_assert(offsetof(Struct_140cd50a0, unk00) == 0x00, "Struct_140cd50a0 layout");
static_assert(offsetof(Struct_140cd50a0, canAllocate) == 0x04, "Struct_140cd50a0 layout");
static_assert(offsetof(Struct_140cd50a0, top) == 0x08, "Struct_140cd50a0 layout");
static_assert(offsetof(Struct_140cd50a0, tickCount) == 0x10, "Struct_140cd50a0 layout");
