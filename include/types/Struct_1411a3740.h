// Struct_1411a3740 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_1411a3740 {
    unsigned char _pad_0[0x8];
    uint32_t validChunks;                     // 08  // src: GUESS (confidence: medium) (bits that mark the image chunks already set)
    unsigned char _pad_C[0x24];
    uint8_t unk30;                            // 30
    unsigned char _pad_31[0x10F];
    uint32_t scaledGamma;                     // 140  // src: GUESS (confidence: medium) (gamma times one hundred thousand as an integer)
    uint32_t unk144;                          // 144
    uint32_t unk148;                          // 148
    uint32_t unk14C;                          // 14C
    uint32_t unk150;                          // 150
    uint32_t unk154;                          // 154
    uint32_t unk158;                          // 158
    uint32_t unk15C;                          // 15C
    uint32_t unk160;                          // 160
    unsigned char _pad_164[0x4];
};

static_assert(sizeof(Struct_1411a3740) == 0x168, "Struct_1411a3740 layout");
static_assert(offsetof(Struct_1411a3740, validChunks) == 0x08, "Struct_1411a3740 layout");
static_assert(offsetof(Struct_1411a3740, unk30) == 0x30, "Struct_1411a3740 layout");
static_assert(offsetof(Struct_1411a3740, scaledGamma) == 0x140, "Struct_1411a3740 layout");
static_assert(offsetof(Struct_1411a3740, unk144) == 0x144, "Struct_1411a3740 layout");
static_assert(offsetof(Struct_1411a3740, unk148) == 0x148, "Struct_1411a3740 layout");
static_assert(offsetof(Struct_1411a3740, unk14C) == 0x14C, "Struct_1411a3740 layout");
static_assert(offsetof(Struct_1411a3740, unk150) == 0x150, "Struct_1411a3740 layout");
static_assert(offsetof(Struct_1411a3740, unk154) == 0x154, "Struct_1411a3740 layout");
static_assert(offsetof(Struct_1411a3740, unk158) == 0x158, "Struct_1411a3740 layout");
static_assert(offsetof(Struct_1411a3740, unk15C) == 0x15C, "Struct_1411a3740 layout");
static_assert(offsetof(Struct_1411a3740, unk160) == 0x160, "Struct_1411a3740 layout");
