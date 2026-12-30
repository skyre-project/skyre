// name: ScaleformMovieLoadState  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_141180870
// ScaleformMovieLoadState -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct ScaleformMovieLoadState {
    void* unk00;                              // 00
    void* unk08;                              // 08
    void* unk10;                              // 10
    void* unk18;                              // 18
    void* unk20;                              // 20
    void* unk28;                              // 28
    uint8_t unk30[760];                       // 30  std::uint8_t [0x2F8]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    void* unk328;                             // 328
    unsigned char _pad_330[0x18];
    uint64_t taggedText;                      // 348  std::uint64_t  // src: GUESS (confidence: low) (counted string address with tag bits in the low two bits)
    unsigned char _pad_350[0x18];
    void* unk368;                             // 368
};

static_assert(sizeof(ScaleformMovieLoadState) == 0x370, "ScaleformMovieLoadState layout");
static_assert(offsetof(ScaleformMovieLoadState, unk00) == 0x00, "ScaleformMovieLoadState layout");
static_assert(offsetof(ScaleformMovieLoadState, unk08) == 0x08, "ScaleformMovieLoadState layout");
static_assert(offsetof(ScaleformMovieLoadState, unk10) == 0x10, "ScaleformMovieLoadState layout");
static_assert(offsetof(ScaleformMovieLoadState, unk18) == 0x18, "ScaleformMovieLoadState layout");
static_assert(offsetof(ScaleformMovieLoadState, unk20) == 0x20, "ScaleformMovieLoadState layout");
static_assert(offsetof(ScaleformMovieLoadState, unk28) == 0x28, "ScaleformMovieLoadState layout");
static_assert(offsetof(ScaleformMovieLoadState, unk30) == 0x30, "ScaleformMovieLoadState layout");
static_assert(offsetof(ScaleformMovieLoadState, unk328) == 0x328, "ScaleformMovieLoadState layout");
static_assert(offsetof(ScaleformMovieLoadState, taggedText) == 0x348, "ScaleformMovieLoadState layout");
static_assert(offsetof(ScaleformMovieLoadState, unk368) == 0x368, "ScaleformMovieLoadState layout");
