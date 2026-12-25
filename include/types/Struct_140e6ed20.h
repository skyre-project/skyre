// Struct_140e6ed20 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140e6ed20 {
    void* unk00;                              // 00
    void* unk08;                              // 08
    unsigned char _pad_10[0x10];
    void* unk20;                              // 20
    uint64_t unk28;                           // 28
    uint64_t unk30;                           // 30
    void* unk38;                              // 38
    uint64_t unk40;                           // 40
    unsigned char _pad_48[0x4];
    float unk4C;                              // 4C
    uint32_t unk50;                           // 50
    float unk54;                              // 54
    float unk58;                              // 58
    uint32_t unk5C;                           // 5C
    uint32_t unk60;                           // 60
    float unk64;                              // 64
    unsigned char _pad_68[0x8];
    uint8_t unk70;                            // 70
    uint8_t unk71;                            // 71
    unsigned char _pad_72[0x6];
};

static_assert(sizeof(Struct_140e6ed20) == 0x78, "Struct_140e6ed20 layout");
static_assert(offsetof(Struct_140e6ed20, unk00) == 0x00, "Struct_140e6ed20 layout");
static_assert(offsetof(Struct_140e6ed20, unk08) == 0x08, "Struct_140e6ed20 layout");
static_assert(offsetof(Struct_140e6ed20, unk20) == 0x20, "Struct_140e6ed20 layout");
static_assert(offsetof(Struct_140e6ed20, unk28) == 0x28, "Struct_140e6ed20 layout");
static_assert(offsetof(Struct_140e6ed20, unk30) == 0x30, "Struct_140e6ed20 layout");
static_assert(offsetof(Struct_140e6ed20, unk38) == 0x38, "Struct_140e6ed20 layout");
static_assert(offsetof(Struct_140e6ed20, unk40) == 0x40, "Struct_140e6ed20 layout");
static_assert(offsetof(Struct_140e6ed20, unk4C) == 0x4C, "Struct_140e6ed20 layout");
static_assert(offsetof(Struct_140e6ed20, unk50) == 0x50, "Struct_140e6ed20 layout");
static_assert(offsetof(Struct_140e6ed20, unk54) == 0x54, "Struct_140e6ed20 layout");
static_assert(offsetof(Struct_140e6ed20, unk58) == 0x58, "Struct_140e6ed20 layout");
static_assert(offsetof(Struct_140e6ed20, unk5C) == 0x5C, "Struct_140e6ed20 layout");
static_assert(offsetof(Struct_140e6ed20, unk60) == 0x60, "Struct_140e6ed20 layout");
static_assert(offsetof(Struct_140e6ed20, unk64) == 0x64, "Struct_140e6ed20 layout");
static_assert(offsetof(Struct_140e6ed20, unk70) == 0x70, "Struct_140e6ed20 layout");
static_assert(offsetof(Struct_140e6ed20, unk71) == 0x71, "Struct_140e6ed20 layout");
