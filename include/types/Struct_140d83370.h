// Struct_140d83370 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140d83370 {
    unsigned char _pad_0[0x38];
    uint32_t unk38;                           // 38
    unsigned char _pad_3C[0x4];
    int64_t unk40;                            // 40
    unsigned char _pad_48[0x28];
    uint8_t unk70;                            // 70
    unsigned char _pad_71[0x67];
    int32_t unkD8;                            // D8
    unsigned char _pad_DC[0x4];
    void* unkE0;                              // E0
};

static_assert(sizeof(Struct_140d83370) == 0xE8, "Struct_140d83370 layout");
static_assert(offsetof(Struct_140d83370, unk38) == 0x38, "Struct_140d83370 layout");
static_assert(offsetof(Struct_140d83370, unk40) == 0x40, "Struct_140d83370 layout");
static_assert(offsetof(Struct_140d83370, unk70) == 0x70, "Struct_140d83370 layout");
static_assert(offsetof(Struct_140d83370, unkD8) == 0xD8, "Struct_140d83370 layout");
static_assert(offsetof(Struct_140d83370, unkE0) == 0xE0, "Struct_140d83370 layout");
