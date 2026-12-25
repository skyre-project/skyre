// Struct_14147db50 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 4 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14147db50 {
    void* unk00;                              // 00
    unsigned char _pad_8[0x10];
    void* unk18;                              // 18
    unsigned char _pad_20[0xC0];
    void* unkE0;                              // E0
    unsigned char _pad_E8[0x8];
    unsigned char unkF0[48];                  // F0
    void* unk120;                             // 120
    unsigned char _pad_128[0x48];
    void* unk170;                             // 170
    void* unk178;                             // 178
    void* unk180;                             // 180
    unsigned char _pad_188[0xA0];
    unsigned char unk228[24];                 // 228
    void* unk240;                             // 240
    unsigned char unk248[8];                  // 248
};

static_assert(sizeof(Struct_14147db50) == 0x250, "Struct_14147db50 layout");
static_assert(offsetof(Struct_14147db50, unk00) == 0x00, "Struct_14147db50 layout");
static_assert(offsetof(Struct_14147db50, unk18) == 0x18, "Struct_14147db50 layout");
static_assert(offsetof(Struct_14147db50, unkE0) == 0xE0, "Struct_14147db50 layout");
static_assert(offsetof(Struct_14147db50, unkF0) == 0xF0, "Struct_14147db50 layout");
static_assert(offsetof(Struct_14147db50, unk120) == 0x120, "Struct_14147db50 layout");
static_assert(offsetof(Struct_14147db50, unk170) == 0x170, "Struct_14147db50 layout");
static_assert(offsetof(Struct_14147db50, unk178) == 0x178, "Struct_14147db50 layout");
static_assert(offsetof(Struct_14147db50, unk180) == 0x180, "Struct_14147db50 layout");
static_assert(offsetof(Struct_14147db50, unk228) == 0x228, "Struct_14147db50 layout");
static_assert(offsetof(Struct_14147db50, unk240) == 0x240, "Struct_14147db50 layout");
static_assert(offsetof(Struct_14147db50, unk248) == 0x248, "Struct_14147db50 layout");
