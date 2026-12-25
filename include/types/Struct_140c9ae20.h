// Struct_140c9ae20 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140c9ae20 {
    void* unk00;                              // 00
    void* unk08;                              // 08
    void* unk10;                              // 10
    uint32_t unk18;                           // 18
    unsigned char _pad_1C[0x4];
    float unk20;                              // 20
    float unk24;                              // 24
    float unk28;                              // 28
    unsigned char _pad_2C[0x24];
    void* unk50;                              // 50
    float unk58;                              // 58
    unsigned char _pad_5C[0x34];
    float unk90;                              // 90
    unsigned char _pad_94[0x4];
};

static_assert(sizeof(Struct_140c9ae20) == 0x98, "Struct_140c9ae20 layout");
static_assert(offsetof(Struct_140c9ae20, unk00) == 0x00, "Struct_140c9ae20 layout");
static_assert(offsetof(Struct_140c9ae20, unk08) == 0x08, "Struct_140c9ae20 layout");
static_assert(offsetof(Struct_140c9ae20, unk10) == 0x10, "Struct_140c9ae20 layout");
static_assert(offsetof(Struct_140c9ae20, unk18) == 0x18, "Struct_140c9ae20 layout");
static_assert(offsetof(Struct_140c9ae20, unk20) == 0x20, "Struct_140c9ae20 layout");
static_assert(offsetof(Struct_140c9ae20, unk24) == 0x24, "Struct_140c9ae20 layout");
static_assert(offsetof(Struct_140c9ae20, unk28) == 0x28, "Struct_140c9ae20 layout");
static_assert(offsetof(Struct_140c9ae20, unk50) == 0x50, "Struct_140c9ae20 layout");
static_assert(offsetof(Struct_140c9ae20, unk58) == 0x58, "Struct_140c9ae20 layout");
static_assert(offsetof(Struct_140c9ae20, unk90) == 0x90, "Struct_140c9ae20 layout");
