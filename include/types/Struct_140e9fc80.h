// Struct_140e9fc80 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 4 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140e9fc80 {
    unsigned char _pad_0[0x4];
    uint16_t unk04;                           // 04
    unsigned char _pad_6[0x6];
    uint32_t unk0C;                           // 0C
    uint32_t unk10;                           // 10
    uint32_t unk14;                           // 14
    uint32_t unk18;                           // 18
    unsigned char _pad_1C[0x1C];
    void* unk38;                              // 38
    unsigned char _pad_40[0x8];
    void* unk48;                              // 48
    void* unk50;                              // 50
    uint32_t unk58;                           // 58
    unsigned char _pad_5C[0x34];
    void* unk90;                              // 90
    unsigned char _pad_98[0x28];
    void* unkC0;                              // C0
    unsigned char _pad_C8[0x8];
    void* unkD0;                              // D0
    uint64_t unkD8;                           // D8
    unsigned char _pad_E0[0x10];
    uint32_t unkF0;                           // F0
    unsigned char _pad_F4[0x4];
};

static_assert(sizeof(Struct_140e9fc80) == 0xF8, "Struct_140e9fc80 layout");
static_assert(offsetof(Struct_140e9fc80, unk04) == 0x04, "Struct_140e9fc80 layout");
static_assert(offsetof(Struct_140e9fc80, unk0C) == 0x0C, "Struct_140e9fc80 layout");
static_assert(offsetof(Struct_140e9fc80, unk10) == 0x10, "Struct_140e9fc80 layout");
static_assert(offsetof(Struct_140e9fc80, unk14) == 0x14, "Struct_140e9fc80 layout");
static_assert(offsetof(Struct_140e9fc80, unk18) == 0x18, "Struct_140e9fc80 layout");
static_assert(offsetof(Struct_140e9fc80, unk38) == 0x38, "Struct_140e9fc80 layout");
static_assert(offsetof(Struct_140e9fc80, unk48) == 0x48, "Struct_140e9fc80 layout");
static_assert(offsetof(Struct_140e9fc80, unk50) == 0x50, "Struct_140e9fc80 layout");
static_assert(offsetof(Struct_140e9fc80, unk58) == 0x58, "Struct_140e9fc80 layout");
static_assert(offsetof(Struct_140e9fc80, unk90) == 0x90, "Struct_140e9fc80 layout");
static_assert(offsetof(Struct_140e9fc80, unkC0) == 0xC0, "Struct_140e9fc80 layout");
static_assert(offsetof(Struct_140e9fc80, unkD0) == 0xD0, "Struct_140e9fc80 layout");
static_assert(offsetof(Struct_140e9fc80, unkD8) == 0xD8, "Struct_140e9fc80 layout");
static_assert(offsetof(Struct_140e9fc80, unkF0) == 0xF0, "Struct_140e9fc80 layout");
