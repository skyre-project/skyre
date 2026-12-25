// Struct_14154ddd0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14154ddd0 {
    unsigned char _pad_0[0x38];
    void* unk38;                              // 38
    void* unk40;                              // 40
    void* unk48;                              // 48
    void* unk50;                              // 50
    void* unk58;                              // 58
    unsigned char _pad_60[0x4C];
    float unkAC;                              // AC
    unsigned char _pad_B0[0x58];
    float unk108;                             // 108
    float unk10C;                             // 10C
    unsigned char _pad_110[0x6D];
    uint8_t unk17D;                           // 17D  std::uint8_t
    unsigned char _pad_17E[0x2];
};

static_assert(sizeof(Struct_14154ddd0) == 0x180, "Struct_14154ddd0 layout");
static_assert(offsetof(Struct_14154ddd0, unk38) == 0x38, "Struct_14154ddd0 layout");
static_assert(offsetof(Struct_14154ddd0, unk40) == 0x40, "Struct_14154ddd0 layout");
static_assert(offsetof(Struct_14154ddd0, unk48) == 0x48, "Struct_14154ddd0 layout");
static_assert(offsetof(Struct_14154ddd0, unk50) == 0x50, "Struct_14154ddd0 layout");
static_assert(offsetof(Struct_14154ddd0, unk58) == 0x58, "Struct_14154ddd0 layout");
static_assert(offsetof(Struct_14154ddd0, unkAC) == 0xAC, "Struct_14154ddd0 layout");
static_assert(offsetof(Struct_14154ddd0, unk108) == 0x108, "Struct_14154ddd0 layout");
static_assert(offsetof(Struct_14154ddd0, unk10C) == 0x10C, "Struct_14154ddd0 layout");
static_assert(offsetof(Struct_14154ddd0, unk17D) == 0x17D, "Struct_14154ddd0 layout");
