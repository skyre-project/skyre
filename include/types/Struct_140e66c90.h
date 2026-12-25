// Struct_140e66c90 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140e66c90 {
    void* unk00;                              // 00
    void* unk08;                              // 08
    void* unk10;                              // 10
    float unk18;                              // 18
    float unk1C;                              // 1C
    float unk20;                              // 20
    float unk24;                              // 24
    float unk28;                              // 28
    float unk2C;                              // 2C
    unsigned char _pad_30[0x18];
    float unk48;                              // 48
    float unk4C;                              // 4C
    int32_t unk50;                            // 50
    uint32_t unk54;                           // 54
};

static_assert(sizeof(Struct_140e66c90) == 0x58, "Struct_140e66c90 layout");
static_assert(offsetof(Struct_140e66c90, unk00) == 0x00, "Struct_140e66c90 layout");
static_assert(offsetof(Struct_140e66c90, unk08) == 0x08, "Struct_140e66c90 layout");
static_assert(offsetof(Struct_140e66c90, unk10) == 0x10, "Struct_140e66c90 layout");
static_assert(offsetof(Struct_140e66c90, unk18) == 0x18, "Struct_140e66c90 layout");
static_assert(offsetof(Struct_140e66c90, unk1C) == 0x1C, "Struct_140e66c90 layout");
static_assert(offsetof(Struct_140e66c90, unk20) == 0x20, "Struct_140e66c90 layout");
static_assert(offsetof(Struct_140e66c90, unk24) == 0x24, "Struct_140e66c90 layout");
static_assert(offsetof(Struct_140e66c90, unk28) == 0x28, "Struct_140e66c90 layout");
static_assert(offsetof(Struct_140e66c90, unk2C) == 0x2C, "Struct_140e66c90 layout");
static_assert(offsetof(Struct_140e66c90, unk48) == 0x48, "Struct_140e66c90 layout");
static_assert(offsetof(Struct_140e66c90, unk4C) == 0x4C, "Struct_140e66c90 layout");
static_assert(offsetof(Struct_140e66c90, unk50) == 0x50, "Struct_140e66c90 layout");
static_assert(offsetof(Struct_140e66c90, unk54) == 0x54, "Struct_140e66c90 layout");
