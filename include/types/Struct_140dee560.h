// Struct_140dee560 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 3 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140dee560 {
    unsigned char _pad_0[0x54];
    float unk54;                              // 54
    float unk58;                              // 58
    float unk5C;                              // 5C
    float unk60;                              // 60
    char unk64;                               // 64
    unsigned char _pad_65[0x3];
    float unk68;                              // 68
    float unk6C;                              // 6C
    float unk70;                              // 70
    float unk74;                              // 74
    unsigned char _pad_78[0xF0];
    void* imgAdjustments;                     // 168  // src: GUESS (confidence: medium) (array resized to one entry per fill style)
    int64_t unk170;                           // 170
};

static_assert(sizeof(Struct_140dee560) == 0x178, "Struct_140dee560 layout");
static_assert(offsetof(Struct_140dee560, unk54) == 0x54, "Struct_140dee560 layout");
static_assert(offsetof(Struct_140dee560, unk58) == 0x58, "Struct_140dee560 layout");
static_assert(offsetof(Struct_140dee560, unk5C) == 0x5C, "Struct_140dee560 layout");
static_assert(offsetof(Struct_140dee560, unk60) == 0x60, "Struct_140dee560 layout");
static_assert(offsetof(Struct_140dee560, unk64) == 0x64, "Struct_140dee560 layout");
static_assert(offsetof(Struct_140dee560, unk68) == 0x68, "Struct_140dee560 layout");
static_assert(offsetof(Struct_140dee560, unk6C) == 0x6C, "Struct_140dee560 layout");
static_assert(offsetof(Struct_140dee560, unk70) == 0x70, "Struct_140dee560 layout");
static_assert(offsetof(Struct_140dee560, unk74) == 0x74, "Struct_140dee560 layout");
static_assert(offsetof(Struct_140dee560, imgAdjustments) == 0x168, "Struct_140dee560 layout");
static_assert(offsetof(Struct_140dee560, unk170) == 0x170, "Struct_140dee560 layout");
