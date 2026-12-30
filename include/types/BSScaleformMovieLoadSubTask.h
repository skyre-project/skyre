// name: BSScaleformMovieLoadSubTask  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140e47980
// BSScaleformMovieLoadSubTask -- a plain struct, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 3 functions, 7 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct BSScaleformMovieLoadSubTask {
    void* unk00;                              // 00
    unsigned char _pad_8[0x30];
    void* drawingContext;                     // 38  // src: GUESS (confidence: medium) (embedded drawing context built and destroyed with the highlighter)
    unsigned char _pad_40[0x8];
    void* unk48;                              // 48
    unsigned char _pad_50[0x20];
    void* unk70;                              // 70
    unsigned char _pad_78[0x20];
    uint8_t unk98[56];                        // 98  std::uint8_t [0x38]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    uint8_t unkD0[40];                        // D0  std::uint8_t [0x28]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    int32_t rangeStart;                       // F8  std::int32_t  // src: GUESS (confidence: medium) +0xF8 (old: unkF8)
    int32_t rangeEnd;                         // FC  std::int32_t  // src: GUESS (confidence: medium) +0xFC (old: unkFC)
    uint16_t flags;                           // 100  std::uint16_t  // src: GUESS (confidence: medium) +0x100 (old: unk100)
    unsigned char _pad_102[0x6];
};

static_assert(sizeof(BSScaleformMovieLoadSubTask) == 0x108, "BSScaleformMovieLoadSubTask layout");
static_assert(offsetof(BSScaleformMovieLoadSubTask, unk00) == 0x00, "BSScaleformMovieLoadSubTask layout");
static_assert(offsetof(BSScaleformMovieLoadSubTask, drawingContext) == 0x38, "BSScaleformMovieLoadSubTask layout");
static_assert(offsetof(BSScaleformMovieLoadSubTask, unk48) == 0x48, "BSScaleformMovieLoadSubTask layout");
static_assert(offsetof(BSScaleformMovieLoadSubTask, unk70) == 0x70, "BSScaleformMovieLoadSubTask layout");
static_assert(offsetof(BSScaleformMovieLoadSubTask, unk98) == 0x98, "BSScaleformMovieLoadSubTask layout");
static_assert(offsetof(BSScaleformMovieLoadSubTask, unkD0) == 0xD0, "BSScaleformMovieLoadSubTask layout");
static_assert(offsetof(BSScaleformMovieLoadSubTask, rangeStart) == 0xF8, "BSScaleformMovieLoadSubTask layout");
static_assert(offsetof(BSScaleformMovieLoadSubTask, rangeEnd) == 0xFC, "BSScaleformMovieLoadSubTask layout");
static_assert(offsetof(BSScaleformMovieLoadSubTask, flags) == 0x100, "BSScaleformMovieLoadSubTask layout");
