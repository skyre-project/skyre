// Struct_140d67a50 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 13 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 13 functions, 17 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140d67a50 {
    unsigned char _pad_0[0x10];
    int64_t unk10;                            // 10  std::int64_t
    unsigned char _pad_18[0x8];
    void* unk20;                              // 20  // src: SHAPE (gap member: 2 accesses in 2 functions, width from our code; no class evidence)
    unsigned char _pad_28[0x3F0];
    void* unk418;                             // 418  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    unsigned char _pad_420[0xD8];
    void* unk4F8;                             // 4F8
    unsigned char _pad_500[0x20];
    void* unk520;                             // 520
    unsigned char _pad_528[0x20];
    void* unk548;                             // 548
    void* unk550;                             // 550
};

static_assert(sizeof(Struct_140d67a50) == 0x558, "Struct_140d67a50 layout");
static_assert(offsetof(Struct_140d67a50, unk10) == 0x10, "Struct_140d67a50 layout");
static_assert(offsetof(Struct_140d67a50, unk20) == 0x20, "Struct_140d67a50 layout");
static_assert(offsetof(Struct_140d67a50, unk418) == 0x418, "Struct_140d67a50 layout");
static_assert(offsetof(Struct_140d67a50, unk4F8) == 0x4F8, "Struct_140d67a50 layout");
static_assert(offsetof(Struct_140d67a50, unk520) == 0x520, "Struct_140d67a50 layout");
static_assert(offsetof(Struct_140d67a50, unk548) == 0x548, "Struct_140d67a50 layout");
static_assert(offsetof(Struct_140d67a50, unk550) == 0x550, "Struct_140d67a50 layout");
