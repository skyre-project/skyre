// Struct_140e8e3c0 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 6 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140e8e3c0 {
    unsigned char _pad_0[0x40];
    void* unk40;                              // 40
    unsigned char _pad_48[0x198];
    int32_t unk1E0;                           // 1E0
    unsigned char _pad_1E4[0x14];
    void* unk1F8;                             // 1F8
    uint64_t unk200;                          // 200
    uint64_t unk208;                          // 208
    uint64_t unk210;                          // 210
    unsigned char _pad_218[0x8];
    void* unk220;                             // 220
    uint64_t unk228;                          // 228
    unsigned char _pad_230[0x28];
    uint32_t unk258;                          // 258
    unsigned char _pad_25C[0x3C];
    uint64_t unk298;                          // 298
    unsigned char _pad_2A0[0x10];
    void* unk2B0;                             // 2B0
};

static_assert(sizeof(Struct_140e8e3c0) == 0x2B8, "Struct_140e8e3c0 layout");
static_assert(offsetof(Struct_140e8e3c0, unk40) == 0x40, "Struct_140e8e3c0 layout");
static_assert(offsetof(Struct_140e8e3c0, unk1E0) == 0x1E0, "Struct_140e8e3c0 layout");
static_assert(offsetof(Struct_140e8e3c0, unk1F8) == 0x1F8, "Struct_140e8e3c0 layout");
static_assert(offsetof(Struct_140e8e3c0, unk200) == 0x200, "Struct_140e8e3c0 layout");
static_assert(offsetof(Struct_140e8e3c0, unk208) == 0x208, "Struct_140e8e3c0 layout");
static_assert(offsetof(Struct_140e8e3c0, unk210) == 0x210, "Struct_140e8e3c0 layout");
static_assert(offsetof(Struct_140e8e3c0, unk220) == 0x220, "Struct_140e8e3c0 layout");
static_assert(offsetof(Struct_140e8e3c0, unk228) == 0x228, "Struct_140e8e3c0 layout");
static_assert(offsetof(Struct_140e8e3c0, unk258) == 0x258, "Struct_140e8e3c0 layout");
static_assert(offsetof(Struct_140e8e3c0, unk298) == 0x298, "Struct_140e8e3c0 layout");
static_assert(offsetof(Struct_140e8e3c0, unk2B0) == 0x2B0, "Struct_140e8e3c0 layout");
