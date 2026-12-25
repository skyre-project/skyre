// name: GFxCallArgList  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1406000e0
// GFxCallArgList -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct GFxCallArgList {
    void* unk00;                              // 00
    uint32_t count;                           // 08  std::uint32_t  // src: GUESS (confidence: medium) +0x8 (old: unk08)
    unsigned char _pad_C[0x4];
    void* data;                               // 10  // src: GUESS (confidence: medium) +0x10 (old: unk10)
    unsigned char _pad_18[0x8];
    uint32_t unk20;                           // 20  std::uint32_t
    unsigned char _pad_24[0x4];
    uint8_t flags;                            // 28  std::uint8_t  // src: GUESS (confidence: medium) +0x28 (old: unk28)
    unsigned char _pad_29[0x7];
};

static_assert(sizeof(GFxCallArgList) == 0x30, "GFxCallArgList layout");
static_assert(offsetof(GFxCallArgList, unk00) == 0x00, "GFxCallArgList layout");
static_assert(offsetof(GFxCallArgList, count) == 0x08, "GFxCallArgList layout");
static_assert(offsetof(GFxCallArgList, data) == 0x10, "GFxCallArgList layout");
static_assert(offsetof(GFxCallArgList, unk20) == 0x20, "GFxCallArgList layout");
static_assert(offsetof(GFxCallArgList, flags) == 0x28, "GFxCallArgList layout");
