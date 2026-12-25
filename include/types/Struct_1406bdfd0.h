// Struct_1406bdfd0 -- a plain struct without RTTI, found by its use: 6 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 6 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1406bdfd0 {
    float unk00;                              // 00
    float unk04;                              // 04
    float unk08;                              // 08
    float unk0C;                              // 0C
    float unk10;                              // 10
    float unk14;                              // 14
    float unk18;                              // 18
    float unk1C;                              // 1C
    float unk20;                              // 20
    float unk24;                              // 24
    float unk28;                              // 28
    float unk2C;                              // 2C
    float unk30;                              // 30
    unsigned char _pad_34[0x4];
};

static_assert(sizeof(Struct_1406bdfd0) == 0x38, "Struct_1406bdfd0 layout");
static_assert(offsetof(Struct_1406bdfd0, unk00) == 0x00, "Struct_1406bdfd0 layout");
static_assert(offsetof(Struct_1406bdfd0, unk04) == 0x04, "Struct_1406bdfd0 layout");
static_assert(offsetof(Struct_1406bdfd0, unk08) == 0x08, "Struct_1406bdfd0 layout");
static_assert(offsetof(Struct_1406bdfd0, unk0C) == 0x0C, "Struct_1406bdfd0 layout");
static_assert(offsetof(Struct_1406bdfd0, unk10) == 0x10, "Struct_1406bdfd0 layout");
static_assert(offsetof(Struct_1406bdfd0, unk14) == 0x14, "Struct_1406bdfd0 layout");
static_assert(offsetof(Struct_1406bdfd0, unk18) == 0x18, "Struct_1406bdfd0 layout");
static_assert(offsetof(Struct_1406bdfd0, unk1C) == 0x1C, "Struct_1406bdfd0 layout");
static_assert(offsetof(Struct_1406bdfd0, unk20) == 0x20, "Struct_1406bdfd0 layout");
static_assert(offsetof(Struct_1406bdfd0, unk24) == 0x24, "Struct_1406bdfd0 layout");
static_assert(offsetof(Struct_1406bdfd0, unk28) == 0x28, "Struct_1406bdfd0 layout");
static_assert(offsetof(Struct_1406bdfd0, unk2C) == 0x2C, "Struct_1406bdfd0 layout");
static_assert(offsetof(Struct_1406bdfd0, unk30) == 0x30, "Struct_1406bdfd0 layout");
