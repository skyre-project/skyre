// Struct_1405acdb0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 4 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1405acdb0 {
    unsigned char _pad_0[0x8];
    void* unk08;                              // 08
    unsigned char _pad_10[0x8];
    void* unk18;                              // 18
    unsigned char _pad_20[0x8];
    void* unk28;                              // 28
    unsigned char _pad_30[0x8];
    void* unk38;                              // 38
    unsigned char _pad_40[0x8];
    void* unk48;                              // 48
    unsigned char _pad_50[0x8];
    void* unk58;                              // 58
    unsigned char _pad_60[0x8];
    void* unk68;                              // 68
    unsigned char _pad_70[0x8];
    void* unk78;                              // 78
    unsigned char _pad_80[0x20];
    void* unkA0;                              // A0
    unsigned char _pad_A8[0x40];
    uint32_t unkE8;                           // E8  std::uint32_t
    uint32_t unkEC;                           // EC  std::uint32_t
    uint64_t unkF0;                           // F0  std::uint64_t
    uint64_t unkF8;                           // F8  std::uint64_t
    uint64_t unk100;                          // 100  std::uint64_t
    void* unk108;                             // 108
    uint64_t unk110;                          // 110  std::uint64_t
    void* unk118;                             // 118
};

static_assert(sizeof(Struct_1405acdb0) == 0x120, "Struct_1405acdb0 layout");
static_assert(offsetof(Struct_1405acdb0, unk08) == 0x08, "Struct_1405acdb0 layout");
static_assert(offsetof(Struct_1405acdb0, unk18) == 0x18, "Struct_1405acdb0 layout");
static_assert(offsetof(Struct_1405acdb0, unk28) == 0x28, "Struct_1405acdb0 layout");
static_assert(offsetof(Struct_1405acdb0, unk38) == 0x38, "Struct_1405acdb0 layout");
static_assert(offsetof(Struct_1405acdb0, unk48) == 0x48, "Struct_1405acdb0 layout");
static_assert(offsetof(Struct_1405acdb0, unk58) == 0x58, "Struct_1405acdb0 layout");
static_assert(offsetof(Struct_1405acdb0, unk68) == 0x68, "Struct_1405acdb0 layout");
static_assert(offsetof(Struct_1405acdb0, unk78) == 0x78, "Struct_1405acdb0 layout");
static_assert(offsetof(Struct_1405acdb0, unkA0) == 0xA0, "Struct_1405acdb0 layout");
static_assert(offsetof(Struct_1405acdb0, unkE8) == 0xE8, "Struct_1405acdb0 layout");
static_assert(offsetof(Struct_1405acdb0, unkEC) == 0xEC, "Struct_1405acdb0 layout");
static_assert(offsetof(Struct_1405acdb0, unkF0) == 0xF0, "Struct_1405acdb0 layout");
static_assert(offsetof(Struct_1405acdb0, unkF8) == 0xF8, "Struct_1405acdb0 layout");
static_assert(offsetof(Struct_1405acdb0, unk100) == 0x100, "Struct_1405acdb0 layout");
static_assert(offsetof(Struct_1405acdb0, unk108) == 0x108, "Struct_1405acdb0 layout");
static_assert(offsetof(Struct_1405acdb0, unk110) == 0x110, "Struct_1405acdb0 layout");
static_assert(offsetof(Struct_1405acdb0, unk118) == 0x118, "Struct_1405acdb0 layout");
