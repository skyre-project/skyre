// Struct_140925440 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140925440 {
    unsigned char _pad_0[0x18];
    void* unk18;                              // 18
    unsigned char _pad_20[0x18];
    void* unk38;                              // 38
    uint32_t unk40;                           // 40
    unsigned char _pad_44[0x4];
    void* unk48;                              // 48
    unsigned char _pad_50[0xB0];
    void* unk100;                             // 100
    unsigned char _pad_108[0x8];
    uint32_t unk110;                          // 110
    unsigned char _pad_114[0x3C];
    uint32_t unk150;                          // 150
    uint32_t unk154;                          // 154
    unsigned char _pad_158[0x8];
    int64_t unk160;                           // 160
};

static_assert(sizeof(Struct_140925440) == 0x168, "Struct_140925440 layout");
static_assert(offsetof(Struct_140925440, unk18) == 0x18, "Struct_140925440 layout");
static_assert(offsetof(Struct_140925440, unk38) == 0x38, "Struct_140925440 layout");
static_assert(offsetof(Struct_140925440, unk40) == 0x40, "Struct_140925440 layout");
static_assert(offsetof(Struct_140925440, unk48) == 0x48, "Struct_140925440 layout");
static_assert(offsetof(Struct_140925440, unk100) == 0x100, "Struct_140925440 layout");
static_assert(offsetof(Struct_140925440, unk110) == 0x110, "Struct_140925440 layout");
static_assert(offsetof(Struct_140925440, unk150) == 0x150, "Struct_140925440 layout");
static_assert(offsetof(Struct_140925440, unk154) == 0x154, "Struct_140925440 layout");
static_assert(offsetof(Struct_140925440, unk160) == 0x160, "Struct_140925440 layout");
