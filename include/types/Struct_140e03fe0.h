// Struct_140e03fe0 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 9 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140e03fe0 {
    unsigned char _pad_0[0x68];
    void* unk68;                              // 68
    void* unk70;                              // 70
    unsigned char _pad_78[0x10];
    void* unk88;                              // 88
    void* unk90;                              // 90
    unsigned char _pad_98[0x8];
    void* unkA0;                              // A0
    void* unkA8;                              // A8
    void* unkB0;                              // B0
    void* unkB8;                              // B8
    float unkC0;                              // C0
    unsigned char _pad_C4[0x24];
    int32_t unkE8;                            // E8
    unsigned char _pad_EC[0x4];
};

static_assert(sizeof(Struct_140e03fe0) == 0xF0, "Struct_140e03fe0 layout");
static_assert(offsetof(Struct_140e03fe0, unk68) == 0x68, "Struct_140e03fe0 layout");
static_assert(offsetof(Struct_140e03fe0, unk70) == 0x70, "Struct_140e03fe0 layout");
static_assert(offsetof(Struct_140e03fe0, unk88) == 0x88, "Struct_140e03fe0 layout");
static_assert(offsetof(Struct_140e03fe0, unk90) == 0x90, "Struct_140e03fe0 layout");
static_assert(offsetof(Struct_140e03fe0, unkA0) == 0xA0, "Struct_140e03fe0 layout");
static_assert(offsetof(Struct_140e03fe0, unkA8) == 0xA8, "Struct_140e03fe0 layout");
static_assert(offsetof(Struct_140e03fe0, unkB0) == 0xB0, "Struct_140e03fe0 layout");
static_assert(offsetof(Struct_140e03fe0, unkB8) == 0xB8, "Struct_140e03fe0 layout");
static_assert(offsetof(Struct_140e03fe0, unkC0) == 0xC0, "Struct_140e03fe0 layout");
static_assert(offsetof(Struct_140e03fe0, unkE8) == 0xE8, "Struct_140e03fe0 layout");
