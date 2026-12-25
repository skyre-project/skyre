// Struct_140f4a610 -- a plain struct without RTTI, found by its use: 4 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 4 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140f4a610 {
    float unk00;                              // 00
    float unk04;                              // 04
    float unk08;                              // 08
    unsigned char _pad_C[0x30];
    float unk3C;                              // 3C
    float unk40;                              // 40
    float unk44;                              // 44
    float unk48;                              // 48
    float unk4C;                              // 4C
    float unk50;                              // 50
    float unk54;                              // 54
    float unk58;                              // 58
    float unk5C;                              // 5C
    float unk60;                              // 60
    float unk64;                              // 64
    float unk68;                              // 68
    float unk6C;                              // 6C
    float unk70;                              // 70
    float unk74;                              // 74
    void* unk78;                              // 78
};

static_assert(sizeof(Struct_140f4a610) == 0x80, "Struct_140f4a610 layout");
static_assert(offsetof(Struct_140f4a610, unk00) == 0x00, "Struct_140f4a610 layout");
static_assert(offsetof(Struct_140f4a610, unk04) == 0x04, "Struct_140f4a610 layout");
static_assert(offsetof(Struct_140f4a610, unk08) == 0x08, "Struct_140f4a610 layout");
static_assert(offsetof(Struct_140f4a610, unk3C) == 0x3C, "Struct_140f4a610 layout");
static_assert(offsetof(Struct_140f4a610, unk40) == 0x40, "Struct_140f4a610 layout");
static_assert(offsetof(Struct_140f4a610, unk44) == 0x44, "Struct_140f4a610 layout");
static_assert(offsetof(Struct_140f4a610, unk48) == 0x48, "Struct_140f4a610 layout");
static_assert(offsetof(Struct_140f4a610, unk4C) == 0x4C, "Struct_140f4a610 layout");
static_assert(offsetof(Struct_140f4a610, unk50) == 0x50, "Struct_140f4a610 layout");
static_assert(offsetof(Struct_140f4a610, unk54) == 0x54, "Struct_140f4a610 layout");
static_assert(offsetof(Struct_140f4a610, unk58) == 0x58, "Struct_140f4a610 layout");
static_assert(offsetof(Struct_140f4a610, unk5C) == 0x5C, "Struct_140f4a610 layout");
static_assert(offsetof(Struct_140f4a610, unk60) == 0x60, "Struct_140f4a610 layout");
static_assert(offsetof(Struct_140f4a610, unk64) == 0x64, "Struct_140f4a610 layout");
static_assert(offsetof(Struct_140f4a610, unk68) == 0x68, "Struct_140f4a610 layout");
static_assert(offsetof(Struct_140f4a610, unk6C) == 0x6C, "Struct_140f4a610 layout");
static_assert(offsetof(Struct_140f4a610, unk70) == 0x70, "Struct_140f4a610 layout");
static_assert(offsetof(Struct_140f4a610, unk74) == 0x74, "Struct_140f4a610 layout");
static_assert(offsetof(Struct_140f4a610, unk78) == 0x78, "Struct_140f4a610 layout");
