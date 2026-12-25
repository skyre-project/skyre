// name: RangeBitmapAllocState  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_141185b80
// RangeBitmapAllocState -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct RangeBitmapAllocState {
    unsigned char _pad_0[0x8];
    void* unk08;                              // 08
    uint64_t unk10;                           // 10  std::uint64_t
    int64_t unk18;                            // 18  std::int64_t
    uint64_t unk20;                           // 20  std::uint64_t
    unsigned char _pad_28[0x8];
    uint64_t unk30;                           // 30  std::uint64_t
    unsigned char _pad_38[0x300];
    uint64_t unk338;                          // 338  std::uint64_t
};

static_assert(sizeof(RangeBitmapAllocState) == 0x340, "RangeBitmapAllocState layout");
static_assert(offsetof(RangeBitmapAllocState, unk08) == 0x08, "RangeBitmapAllocState layout");
static_assert(offsetof(RangeBitmapAllocState, unk10) == 0x10, "RangeBitmapAllocState layout");
static_assert(offsetof(RangeBitmapAllocState, unk18) == 0x18, "RangeBitmapAllocState layout");
static_assert(offsetof(RangeBitmapAllocState, unk20) == 0x20, "RangeBitmapAllocState layout");
static_assert(offsetof(RangeBitmapAllocState, unk30) == 0x30, "RangeBitmapAllocState layout");
static_assert(offsetof(RangeBitmapAllocState, unk338) == 0x338, "RangeBitmapAllocState layout");
