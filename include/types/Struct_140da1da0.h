// Struct_140da1da0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 6 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 6 functions, 9 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140da1da0 {
    unsigned char _pad_0[0x10];
    int64_t unk10;                            // 10  std::int64_t
    unsigned char _pad_18[0x4E0];
    void* unk4F8;                             // 4F8
    unsigned char _pad_500[0x20];
    void* unk520;                             // 520
    unsigned char _pad_528[0x20];
    void* unk548;                             // 548
    void* unk550;                             // 550
};

static_assert(sizeof(Struct_140da1da0) == 0x558, "Struct_140da1da0 layout");
static_assert(offsetof(Struct_140da1da0, unk10) == 0x10, "Struct_140da1da0 layout");
static_assert(offsetof(Struct_140da1da0, unk4F8) == 0x4F8, "Struct_140da1da0 layout");
static_assert(offsetof(Struct_140da1da0, unk520) == 0x520, "Struct_140da1da0 layout");
static_assert(offsetof(Struct_140da1da0, unk548) == 0x548, "Struct_140da1da0 layout");
static_assert(offsetof(Struct_140da1da0, unk550) == 0x550, "Struct_140da1da0 layout");
