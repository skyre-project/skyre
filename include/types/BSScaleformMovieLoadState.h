// name: BSScaleformMovieLoadState  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140e48d20
// BSScaleformMovieLoadState -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct BSScaleformMovieLoadState {
    unsigned char _pad_0[0x28];
    int64_t owner;                            // 28  std::int64_t  // src: GUESS (confidence: medium) +0x28 (old: unk28)
    unsigned char _pad_30[0x40];
    uint32_t flags;                           // 70  std::uint32_t  // src: GUESS (confidence: medium) +0x70 (old: unk70)
    unsigned char _pad_74[0x10];
    uint32_t loadStage;                       // 84  std::uint32_t  // src: GUESS (confidence: medium) +0x84 (old: unk84)
    unsigned char _pad_88[0xF8];
    uint64_t movieHandle;                     // 180  std::uint64_t  // src: GUESS (confidence: medium) +0x180 (old: unk180)
    unsigned char _pad_188[0x10];
    uint8_t isLoaded;                         // 198  std::uint8_t  // src: GUESS (confidence: medium) +0x198 (old: unk198)
    uint8_t isVisible;                        // 199  std::uint8_t  // src: GUESS (confidence: medium) +0x199 (old: unk199)
    uint8_t unk19A;                           // 19A  std::uint8_t
    uint8_t unk19B;                           // 19B  std::uint8_t
    uint8_t unk19C;                           // 19C  std::uint8_t
    uint8_t unk19D;                           // 19D  std::uint8_t
    uint8_t unk19E;                           // 19E  std::uint8_t
    unsigned char _pad_19F[0x1];
    uint8_t unk1A0;                           // 1A0  std::uint8_t
    unsigned char _pad_1A1[0x5];
    uint16_t depth;                           // 1A6  std::uint16_t  // src: GUESS (confidence: medium) +0x1A6 (old: unk1A6)
    uint16_t priority;                        // 1A8  std::uint16_t  // src: GUESS (confidence: medium) +0x1A8 (old: unk1A8)
    unsigned char _pad_1AA[0x2];
    uint32_t width;                           // 1AC  std::uint32_t  // src: GUESS (confidence: medium) +0x1AC (old: unk1AC)
    uint32_t height;                          // 1B0  std::uint32_t  // src: GUESS (confidence: medium) +0x1B0 (old: unk1B0)
    unsigned char _pad_1B4[0xC];
    uint16_t unk1C0;                          // 1C0  std::uint16_t
    unsigned char _pad_1C2[0x3];
    uint8_t unk1C5;                           // 1C5  std::uint8_t
    uint8_t unk1C6;                           // 1C6  std::uint8_t
    uint8_t unk1C7;                           // 1C7  std::uint8_t
    uint8_t unk1C8;                           // 1C8  std::uint8_t
    unsigned char _pad_1C9[0x7];
};

static_assert(sizeof(BSScaleformMovieLoadState) == 0x1D0, "BSScaleformMovieLoadState layout");
static_assert(offsetof(BSScaleformMovieLoadState, owner) == 0x28, "BSScaleformMovieLoadState layout");
static_assert(offsetof(BSScaleformMovieLoadState, flags) == 0x70, "BSScaleformMovieLoadState layout");
static_assert(offsetof(BSScaleformMovieLoadState, loadStage) == 0x84, "BSScaleformMovieLoadState layout");
static_assert(offsetof(BSScaleformMovieLoadState, movieHandle) == 0x180, "BSScaleformMovieLoadState layout");
static_assert(offsetof(BSScaleformMovieLoadState, isLoaded) == 0x198, "BSScaleformMovieLoadState layout");
static_assert(offsetof(BSScaleformMovieLoadState, isVisible) == 0x199, "BSScaleformMovieLoadState layout");
static_assert(offsetof(BSScaleformMovieLoadState, unk19A) == 0x19A, "BSScaleformMovieLoadState layout");
static_assert(offsetof(BSScaleformMovieLoadState, unk19B) == 0x19B, "BSScaleformMovieLoadState layout");
static_assert(offsetof(BSScaleformMovieLoadState, unk19C) == 0x19C, "BSScaleformMovieLoadState layout");
static_assert(offsetof(BSScaleformMovieLoadState, unk19D) == 0x19D, "BSScaleformMovieLoadState layout");
static_assert(offsetof(BSScaleformMovieLoadState, unk19E) == 0x19E, "BSScaleformMovieLoadState layout");
static_assert(offsetof(BSScaleformMovieLoadState, unk1A0) == 0x1A0, "BSScaleformMovieLoadState layout");
static_assert(offsetof(BSScaleformMovieLoadState, depth) == 0x1A6, "BSScaleformMovieLoadState layout");
static_assert(offsetof(BSScaleformMovieLoadState, priority) == 0x1A8, "BSScaleformMovieLoadState layout");
static_assert(offsetof(BSScaleformMovieLoadState, width) == 0x1AC, "BSScaleformMovieLoadState layout");
static_assert(offsetof(BSScaleformMovieLoadState, height) == 0x1B0, "BSScaleformMovieLoadState layout");
static_assert(offsetof(BSScaleformMovieLoadState, unk1C0) == 0x1C0, "BSScaleformMovieLoadState layout");
static_assert(offsetof(BSScaleformMovieLoadState, unk1C5) == 0x1C5, "BSScaleformMovieLoadState layout");
static_assert(offsetof(BSScaleformMovieLoadState, unk1C6) == 0x1C6, "BSScaleformMovieLoadState layout");
static_assert(offsetof(BSScaleformMovieLoadState, unk1C7) == 0x1C7, "BSScaleformMovieLoadState layout");
static_assert(offsetof(BSScaleformMovieLoadState, unk1C8) == 0x1C8, "BSScaleformMovieLoadState layout");
