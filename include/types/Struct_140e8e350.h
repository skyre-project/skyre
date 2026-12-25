// Struct_140e8e350 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140e8e350 {
    unsigned char _pad_0[0x7];
    char unk07;                               // 07
    unsigned char _pad_8[0x288];
    void* unk290;                             // 290
    unsigned char _pad_298[0x40];
    uint64_t unk2D8;                          // 2D8
    unsigned char _pad_2E0[0x18];
    uint64_t unk2F8;                          // 2F8
    unsigned char _pad_300[0x18];
    uint64_t unk318;                          // 318
    unsigned char _pad_320[0x38];
    uint64_t unk358;                          // 358
    uint64_t unk360;                          // 360
};

static_assert(sizeof(Struct_140e8e350) == 0x368, "Struct_140e8e350 layout");
static_assert(offsetof(Struct_140e8e350, unk07) == 0x07, "Struct_140e8e350 layout");
static_assert(offsetof(Struct_140e8e350, unk290) == 0x290, "Struct_140e8e350 layout");
static_assert(offsetof(Struct_140e8e350, unk2D8) == 0x2D8, "Struct_140e8e350 layout");
static_assert(offsetof(Struct_140e8e350, unk2F8) == 0x2F8, "Struct_140e8e350 layout");
static_assert(offsetof(Struct_140e8e350, unk318) == 0x318, "Struct_140e8e350 layout");
static_assert(offsetof(Struct_140e8e350, unk358) == 0x358, "Struct_140e8e350 layout");
static_assert(offsetof(Struct_140e8e350, unk360) == 0x360, "Struct_140e8e350 layout");
