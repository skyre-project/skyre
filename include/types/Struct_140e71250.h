// Struct_140e71250 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140e71250 {
    int64_t unk00;                            // 00
    unsigned char _pad_8[0x40];
    uint8_t unk48;                            // 48
    uint8_t unk49;                            // 49
    unsigned char _pad_4A[0xE];
    int64_t unk58;                            // 58
    int64_t unk60;                            // 60
    uint32_t unk68;                           // 68
    unsigned char _pad_6C[0x4];
    int64_t unk70;                            // 70
    int64_t unk78;                            // 78
    unsigned char _pad_80[0x18];
    uint32_t unk98;                           // 98
    uint32_t unk9C;                           // 9C
    uint32_t unkA0;                           // A0
    float unkA4;                              // A4
    float unkA8;                              // A8
    unsigned char _pad_AC[0xC74];
    void* unkD20;                             // D20
};

static_assert(sizeof(Struct_140e71250) == 0xD28, "Struct_140e71250 layout");
static_assert(offsetof(Struct_140e71250, unk00) == 0x00, "Struct_140e71250 layout");
static_assert(offsetof(Struct_140e71250, unk48) == 0x48, "Struct_140e71250 layout");
static_assert(offsetof(Struct_140e71250, unk49) == 0x49, "Struct_140e71250 layout");
static_assert(offsetof(Struct_140e71250, unk58) == 0x58, "Struct_140e71250 layout");
static_assert(offsetof(Struct_140e71250, unk60) == 0x60, "Struct_140e71250 layout");
static_assert(offsetof(Struct_140e71250, unk68) == 0x68, "Struct_140e71250 layout");
static_assert(offsetof(Struct_140e71250, unk70) == 0x70, "Struct_140e71250 layout");
static_assert(offsetof(Struct_140e71250, unk78) == 0x78, "Struct_140e71250 layout");
static_assert(offsetof(Struct_140e71250, unk98) == 0x98, "Struct_140e71250 layout");
static_assert(offsetof(Struct_140e71250, unk9C) == 0x9C, "Struct_140e71250 layout");
static_assert(offsetof(Struct_140e71250, unkA0) == 0xA0, "Struct_140e71250 layout");
static_assert(offsetof(Struct_140e71250, unkA4) == 0xA4, "Struct_140e71250 layout");
static_assert(offsetof(Struct_140e71250, unkA8) == 0xA8, "Struct_140e71250 layout");
static_assert(offsetof(Struct_140e71250, unkD20) == 0xD20, "Struct_140e71250 layout");
