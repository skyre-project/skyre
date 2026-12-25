// Struct_140ad42b0 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 3 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140ad42b0 {
    unsigned char _pad_0[0x10];
    void* unk10;                              // 10
    int32_t unk18;                            // 18
    int32_t unk1C;                            // 1C
    unsigned char _pad_20[0x20];
    float unk40;                              // 40
    float unk44;                              // 44
    uint8_t unk48;                            // 48
    uint8_t unk49;                            // 49
    uint8_t unk4A;                            // 4A
    unsigned char _pad_4B[0x1];
    float unk4C;                              // 4C
};

static_assert(sizeof(Struct_140ad42b0) == 0x50, "Struct_140ad42b0 layout");
static_assert(offsetof(Struct_140ad42b0, unk10) == 0x10, "Struct_140ad42b0 layout");
static_assert(offsetof(Struct_140ad42b0, unk18) == 0x18, "Struct_140ad42b0 layout");
static_assert(offsetof(Struct_140ad42b0, unk1C) == 0x1C, "Struct_140ad42b0 layout");
static_assert(offsetof(Struct_140ad42b0, unk40) == 0x40, "Struct_140ad42b0 layout");
static_assert(offsetof(Struct_140ad42b0, unk44) == 0x44, "Struct_140ad42b0 layout");
static_assert(offsetof(Struct_140ad42b0, unk48) == 0x48, "Struct_140ad42b0 layout");
static_assert(offsetof(Struct_140ad42b0, unk49) == 0x49, "Struct_140ad42b0 layout");
static_assert(offsetof(Struct_140ad42b0, unk4A) == 0x4A, "Struct_140ad42b0 layout");
static_assert(offsetof(Struct_140ad42b0, unk4C) == 0x4C, "Struct_140ad42b0 layout");
