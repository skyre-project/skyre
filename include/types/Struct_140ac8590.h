// Struct_140ac8590 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140ac8590 {
    unsigned char _pad_0[0x4];
    int32_t unk04;                            // 04
    unsigned char _pad_8[0x30];
    float unk38;                              // 38
    unsigned char _pad_3C[0x34];
    int16_t unk70;                            // 70
    int16_t unk72;                            // 72
    int16_t unk74;                            // 74
    int16_t unk76;                            // 76
    float unk78;                              // 78
    unsigned char _pad_7C[0x8];
    int16_t unk84;                            // 84
    unsigned char _pad_86[0x2];
    float unk88;                              // 88
    unsigned char _pad_8C[0x4];
};

static_assert(sizeof(Struct_140ac8590) == 0x90, "Struct_140ac8590 layout");
static_assert(offsetof(Struct_140ac8590, unk04) == 0x04, "Struct_140ac8590 layout");
static_assert(offsetof(Struct_140ac8590, unk38) == 0x38, "Struct_140ac8590 layout");
static_assert(offsetof(Struct_140ac8590, unk70) == 0x70, "Struct_140ac8590 layout");
static_assert(offsetof(Struct_140ac8590, unk72) == 0x72, "Struct_140ac8590 layout");
static_assert(offsetof(Struct_140ac8590, unk74) == 0x74, "Struct_140ac8590 layout");
static_assert(offsetof(Struct_140ac8590, unk76) == 0x76, "Struct_140ac8590 layout");
static_assert(offsetof(Struct_140ac8590, unk78) == 0x78, "Struct_140ac8590 layout");
static_assert(offsetof(Struct_140ac8590, unk84) == 0x84, "Struct_140ac8590 layout");
static_assert(offsetof(Struct_140ac8590, unk88) == 0x88, "Struct_140ac8590 layout");
