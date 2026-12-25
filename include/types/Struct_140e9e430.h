// Struct_140e9e430 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140e9e430 {
    int64_t unk00;                            // 00
    unsigned char _pad_8[0x8];
    void* unk10;                              // 10
    void* unk18;                              // 18
    void* unk20;                              // 20
    uint16_t unk28;                           // 28
    uint16_t unk2A;                           // 2A
    uint16_t unk2C;                           // 2C
    uint16_t unk2E;                           // 2E
    uint16_t unk30;                           // 30
    uint16_t unk32;                           // 32
    unsigned char _pad_34[0x4];
};

static_assert(sizeof(Struct_140e9e430) == 0x38, "Struct_140e9e430 layout");
static_assert(offsetof(Struct_140e9e430, unk00) == 0x00, "Struct_140e9e430 layout");
static_assert(offsetof(Struct_140e9e430, unk10) == 0x10, "Struct_140e9e430 layout");
static_assert(offsetof(Struct_140e9e430, unk18) == 0x18, "Struct_140e9e430 layout");
static_assert(offsetof(Struct_140e9e430, unk20) == 0x20, "Struct_140e9e430 layout");
static_assert(offsetof(Struct_140e9e430, unk28) == 0x28, "Struct_140e9e430 layout");
static_assert(offsetof(Struct_140e9e430, unk2A) == 0x2A, "Struct_140e9e430 layout");
static_assert(offsetof(Struct_140e9e430, unk2C) == 0x2C, "Struct_140e9e430 layout");
static_assert(offsetof(Struct_140e9e430, unk2E) == 0x2E, "Struct_140e9e430 layout");
static_assert(offsetof(Struct_140e9e430, unk30) == 0x30, "Struct_140e9e430 layout");
static_assert(offsetof(Struct_140e9e430, unk32) == 0x32, "Struct_140e9e430 layout");
