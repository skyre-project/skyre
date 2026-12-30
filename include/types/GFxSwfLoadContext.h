// name: GFxSwfLoadContext  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140d4faa0
// GFxSwfLoadContext -- a plain struct, found by its use: the same objects reach
// variables of 12 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 12 functions, 14 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct Struct_140d7fde0;
struct Struct_140e0b0c0;

struct GFxSwfLoadContext {
    unsigned char _pad_0[0x18];
    Struct_140e0b0c0* unk18;                  // 18
    void* parseLog;                           // 20  // src: GUESS (confidence: medium) (its address is always the log object of the parse log call)
    unsigned char _pad_28[0x10];
    Struct_140d7fde0* inputStream;            // 38  // src: GUESS (confidence: medium) +0x38 (old: unk38)
    unsigned char _pad_40[0x8];
    uint8_t ownStream[76];                    // 48  std::uint8_t [0x4C]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)  // src: GUESS (confidence: medium) (stream read from when no other stream is set)
    uint32_t unk94;                           // 94  std::uint32_t
    uint32_t unk98;                           // 98  std::uint32_t
    uint32_t unk9C;                           // 9C  std::uint32_t
    unsigned char _pad_A0[0x2A0];
    uint32_t unk340;                          // 340  std::uint32_t
    unsigned char _pad_344[0x4C];
    int32_t unk390;                           // 390  std::int32_t
    unsigned char _pad_394[0x54];
    void* overrideStream;                     // 3E8  // src: GUESS (confidence: medium) (stream used instead of the embedded one when set)
};

static_assert(sizeof(GFxSwfLoadContext) == 0x3F0, "GFxSwfLoadContext layout");
static_assert(offsetof(GFxSwfLoadContext, unk18) == 0x18, "GFxSwfLoadContext layout");
static_assert(offsetof(GFxSwfLoadContext, parseLog) == 0x20, "GFxSwfLoadContext layout");
static_assert(offsetof(GFxSwfLoadContext, inputStream) == 0x38, "GFxSwfLoadContext layout");
static_assert(offsetof(GFxSwfLoadContext, ownStream) == 0x48, "GFxSwfLoadContext layout");
static_assert(offsetof(GFxSwfLoadContext, unk94) == 0x94, "GFxSwfLoadContext layout");
static_assert(offsetof(GFxSwfLoadContext, unk98) == 0x98, "GFxSwfLoadContext layout");
static_assert(offsetof(GFxSwfLoadContext, unk9C) == 0x9C, "GFxSwfLoadContext layout");
static_assert(offsetof(GFxSwfLoadContext, unk340) == 0x340, "GFxSwfLoadContext layout");
static_assert(offsetof(GFxSwfLoadContext, unk390) == 0x390, "GFxSwfLoadContext layout");
static_assert(offsetof(GFxSwfLoadContext, overrideStream) == 0x3E8, "GFxSwfLoadContext layout");
