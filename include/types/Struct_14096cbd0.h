// Struct_14096cbd0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 5 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 5 functions, 6 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14096cbd0 {
    unsigned char _pad_0[0x2];
    uint8_t unk02;                            // 02  std::uint8_t
    unsigned char _pad_3[0x1D];
    void* colors;                             // 20  // src: GUESS (confidence: medium) (array of the color keys)
    unsigned char _pad_28[0x8];
    uint32_t colorCount;                      // 30  std::uint32_t  // src: GUESS (confidence: medium) (number of color keys)
    unsigned char _pad_34[0x4];
    void* alphas;                             // 38  // src: GUESS (confidence: medium) (array of the alpha keys)
    unsigned char _pad_40[0x8];
    uint32_t alphaCount;                      // 48  std::uint32_t  // src: GUESS (confidence: medium) (number of alpha keys)
    unsigned char _pad_4C[0x4];
};

static_assert(sizeof(Struct_14096cbd0) == 0x50, "Struct_14096cbd0 layout");
static_assert(offsetof(Struct_14096cbd0, unk02) == 0x02, "Struct_14096cbd0 layout");
static_assert(offsetof(Struct_14096cbd0, colors) == 0x20, "Struct_14096cbd0 layout");
static_assert(offsetof(Struct_14096cbd0, colorCount) == 0x30, "Struct_14096cbd0 layout");
static_assert(offsetof(Struct_14096cbd0, alphas) == 0x38, "Struct_14096cbd0 layout");
static_assert(offsetof(Struct_14096cbd0, alphaCount) == 0x48, "Struct_14096cbd0 layout");
