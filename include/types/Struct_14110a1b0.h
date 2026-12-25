// Struct_14110a1b0 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_14110a1b0 {
    unsigned char _pad_0[0x8];
    uint32_t unk08;                           // 08
    int32_t unk0C;                            // 0C
    int32_t unk10;                            // 10
    unsigned char _pad_14[0x4];
    void* unk18;                              // 18
    unsigned char _pad_20[0x4];
    uint32_t unk24;                           // 24
    unsigned char _pad_28[0x8];
    void* unk30;                              // 30
    unsigned char _pad_38[0x8];
    uint64_t unk40;                           // 40
    unsigned char _pad_48[0x30];
    void* unk78;                              // 78
    unsigned char _pad_80[0x2];
    uint16_t unk82;                           // 82
    unsigned char _pad_84[0x14];
    void* unk98;                              // 98
    unsigned char _pad_A0[0x8];
    void* unkA8;                              // A8
    int32_t unkB0;                            // B0
    unsigned char _pad_B4[0x4];
    void* unkB8;                              // B8
};

static_assert(sizeof(Struct_14110a1b0) == 0xC0, "Struct_14110a1b0 layout");
static_assert(offsetof(Struct_14110a1b0, unk08) == 0x08, "Struct_14110a1b0 layout");
static_assert(offsetof(Struct_14110a1b0, unk0C) == 0x0C, "Struct_14110a1b0 layout");
static_assert(offsetof(Struct_14110a1b0, unk10) == 0x10, "Struct_14110a1b0 layout");
static_assert(offsetof(Struct_14110a1b0, unk18) == 0x18, "Struct_14110a1b0 layout");
static_assert(offsetof(Struct_14110a1b0, unk24) == 0x24, "Struct_14110a1b0 layout");
static_assert(offsetof(Struct_14110a1b0, unk30) == 0x30, "Struct_14110a1b0 layout");
static_assert(offsetof(Struct_14110a1b0, unk40) == 0x40, "Struct_14110a1b0 layout");
static_assert(offsetof(Struct_14110a1b0, unk78) == 0x78, "Struct_14110a1b0 layout");
static_assert(offsetof(Struct_14110a1b0, unk82) == 0x82, "Struct_14110a1b0 layout");
static_assert(offsetof(Struct_14110a1b0, unk98) == 0x98, "Struct_14110a1b0 layout");
static_assert(offsetof(Struct_14110a1b0, unkA8) == 0xA8, "Struct_14110a1b0 layout");
static_assert(offsetof(Struct_14110a1b0, unkB0) == 0xB0, "Struct_14110a1b0 layout");
static_assert(offsetof(Struct_14110a1b0, unkB8) == 0xB8, "Struct_14110a1b0 layout");
