// Struct_1401bbc80 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct Struct_14030db20;

struct Struct_1401bbc80 {
    void* unk00;                              // 00
    unsigned char _pad_8[0x8];
    uint32_t unk10;                           // 10  std::uint32_t
    uint32_t unk14;                           // 14  std::uint32_t
    unsigned char _pad_18[0x28];
    uint8_t unk40;                            // 40  std::uint8_t
    unsigned char _pad_41[0x3];
    uint8_t unk44;                            // 44  std::uint8_t
    uint8_t unk45;                            // 45  std::uint8_t
    unsigned char _pad_46[0x92];
    uint64_t unkD8;                           // D8  std::uint64_t
    unsigned char _pad_E0[0x8];
    uint32_t unkE8;                           // E8  std::uint32_t
    unsigned char _pad_EC[0x4];
    void* unkF0;                              // F0
    unsigned char _pad_F8[0x8];
    uint32_t unk100;                          // 100  std::uint32_t
    unsigned char _pad_104[0x4];
    uint64_t unk108;                          // 108  std::uint64_t
    unsigned char _pad_110[0x8];
    uint32_t unk118;                          // 118  std::uint32_t
    unsigned char _pad_11C[0xC];
    Struct_14030db20* unk128;                 // 128
};

static_assert(sizeof(Struct_1401bbc80) == 0x130, "Struct_1401bbc80 layout");
static_assert(offsetof(Struct_1401bbc80, unk00) == 0x00, "Struct_1401bbc80 layout");
static_assert(offsetof(Struct_1401bbc80, unk10) == 0x10, "Struct_1401bbc80 layout");
static_assert(offsetof(Struct_1401bbc80, unk14) == 0x14, "Struct_1401bbc80 layout");
static_assert(offsetof(Struct_1401bbc80, unk40) == 0x40, "Struct_1401bbc80 layout");
static_assert(offsetof(Struct_1401bbc80, unk44) == 0x44, "Struct_1401bbc80 layout");
static_assert(offsetof(Struct_1401bbc80, unk45) == 0x45, "Struct_1401bbc80 layout");
static_assert(offsetof(Struct_1401bbc80, unkD8) == 0xD8, "Struct_1401bbc80 layout");
static_assert(offsetof(Struct_1401bbc80, unkE8) == 0xE8, "Struct_1401bbc80 layout");
static_assert(offsetof(Struct_1401bbc80, unkF0) == 0xF0, "Struct_1401bbc80 layout");
static_assert(offsetof(Struct_1401bbc80, unk100) == 0x100, "Struct_1401bbc80 layout");
static_assert(offsetof(Struct_1401bbc80, unk108) == 0x108, "Struct_1401bbc80 layout");
static_assert(offsetof(Struct_1401bbc80, unk118) == 0x118, "Struct_1401bbc80 layout");
static_assert(offsetof(Struct_1401bbc80, unk128) == 0x128, "Struct_1401bbc80 layout");
