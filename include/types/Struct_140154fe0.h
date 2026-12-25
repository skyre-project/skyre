// Struct_140154fe0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 5 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 5 functions, 6 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140154fe0 {
    unsigned char _pad_0[0x28];
    void* unk28;                              // 28
    unsigned char _pad_30[0x1C8];
    int64_t unk1F8;                           // 1F8  std::int64_t
    unsigned char _pad_200[0x40];
    void* unk240;                             // 240
    unsigned char _pad_248[0x10];
    void* unk258;                             // 258
    unsigned char _pad_260[0x18];
    void* unk278;                             // 278
};

static_assert(sizeof(Struct_140154fe0) == 0x280, "Struct_140154fe0 layout");
static_assert(offsetof(Struct_140154fe0, unk28) == 0x28, "Struct_140154fe0 layout");
static_assert(offsetof(Struct_140154fe0, unk1F8) == 0x1F8, "Struct_140154fe0 layout");
static_assert(offsetof(Struct_140154fe0, unk240) == 0x240, "Struct_140154fe0 layout");
static_assert(offsetof(Struct_140154fe0, unk258) == 0x258, "Struct_140154fe0 layout");
static_assert(offsetof(Struct_140154fe0, unk278) == 0x278, "Struct_140154fe0 layout");
