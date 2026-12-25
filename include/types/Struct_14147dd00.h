// Struct_14147dd00 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 4 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14147dd00 {
    void* unk00;                              // 00
    unsigned char _pad_8[0x10];
    void* unk18;                              // 18
    unsigned char _pad_20[0x50];
    unsigned char unk70[4136];                // 70
    void* unk1098;                            // 1098
    unsigned char unk10A0[24];                // 10A0
    unsigned char unk10B8[8];                 // 10B8
};

static_assert(sizeof(Struct_14147dd00) == 0x10C0, "Struct_14147dd00 layout");
static_assert(offsetof(Struct_14147dd00, unk00) == 0x00, "Struct_14147dd00 layout");
static_assert(offsetof(Struct_14147dd00, unk18) == 0x18, "Struct_14147dd00 layout");
static_assert(offsetof(Struct_14147dd00, unk70) == 0x70, "Struct_14147dd00 layout");
static_assert(offsetof(Struct_14147dd00, unk1098) == 0x1098, "Struct_14147dd00 layout");
static_assert(offsetof(Struct_14147dd00, unk10A0) == 0x10A0, "Struct_14147dd00 layout");
static_assert(offsetof(Struct_14147dd00, unk10B8) == 0x10B8, "Struct_14147dd00 layout");
