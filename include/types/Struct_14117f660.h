// Struct_14117f660 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14117f660 {
    void* unk00;                              // 00
    unsigned char _pad_8[0x8];
    void* unk10;                              // 10
    void* unk18;                              // 18
    unsigned char _pad_20[0x20];
    void* unk40;                              // 40
    unsigned char _pad_48[0x50];
    void* renderContext;                      // 98  // src: GUESS (confidence: low) (object that gives the renderer for drawing text)
    unsigned char _pad_A0[0x2D0];
    uint8_t unk370;                           // 370  std::uint8_t
    unsigned char _pad_371[0x7];
};

static_assert(sizeof(Struct_14117f660) == 0x378, "Struct_14117f660 layout");
static_assert(offsetof(Struct_14117f660, unk00) == 0x00, "Struct_14117f660 layout");
static_assert(offsetof(Struct_14117f660, unk10) == 0x10, "Struct_14117f660 layout");
static_assert(offsetof(Struct_14117f660, unk18) == 0x18, "Struct_14117f660 layout");
static_assert(offsetof(Struct_14117f660, unk40) == 0x40, "Struct_14117f660 layout");
static_assert(offsetof(Struct_14117f660, renderContext) == 0x98, "Struct_14117f660 layout");
static_assert(offsetof(Struct_14117f660, unk370) == 0x370, "Struct_14117f660 layout");
