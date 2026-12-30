// Struct_140ea11b0 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140ea11b0 {
    void* unk00;                              // 00
    float unk08;                              // 08
    float unk0C;                              // 0C
    float unk10;                              // 10
    float unk14;                              // 14
    unsigned char _pad_18[0x20];
    uint8_t unk38;                            // 38
    uint8_t designSize;                       // 39  // src: GUESS (confidence: low) (glyph size the outline is made for, scale is divided by it)
    unsigned char _pad_3A[0x6];
};

static_assert(sizeof(Struct_140ea11b0) == 0x40, "Struct_140ea11b0 layout");
static_assert(offsetof(Struct_140ea11b0, unk00) == 0x00, "Struct_140ea11b0 layout");
static_assert(offsetof(Struct_140ea11b0, unk08) == 0x08, "Struct_140ea11b0 layout");
static_assert(offsetof(Struct_140ea11b0, unk0C) == 0x0C, "Struct_140ea11b0 layout");
static_assert(offsetof(Struct_140ea11b0, unk10) == 0x10, "Struct_140ea11b0 layout");
static_assert(offsetof(Struct_140ea11b0, unk14) == 0x14, "Struct_140ea11b0 layout");
static_assert(offsetof(Struct_140ea11b0, unk38) == 0x38, "Struct_140ea11b0 layout");
static_assert(offsetof(Struct_140ea11b0, designSize) == 0x39, "Struct_140ea11b0 layout");
