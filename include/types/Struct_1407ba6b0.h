// Struct_1407ba6b0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1407ba6b0 {
    unsigned char _pad_0[0x20];
    uint32_t unk20;                           // 20  std::uint32_t
    char unk24;                               // 24
    unsigned char _pad_25[0x13];
    void* unk38;                              // 38
    void* unk40;                              // 40
    unsigned char _pad_48[0x98];
    void* unkE0;                              // E0
    unsigned char _pad_E8[0x8];
    int32_t unkF0;                            // F0  std::int32_t
    unsigned char _pad_F4[0x10];
    float unk104;                             // 104
    uint32_t unk108;                          // 108  std::uint32_t
    uint32_t unk10C;                          // 10C  std::uint32_t
    char unk110;                              // 110
    char unk111;                              // 111
    char unk112;                              // 112
    char unk113;                              // 113
    unsigned char _pad_114[0x4];
};

static_assert(sizeof(Struct_1407ba6b0) == 0x118, "Struct_1407ba6b0 layout");
static_assert(offsetof(Struct_1407ba6b0, unk20) == 0x20, "Struct_1407ba6b0 layout");
static_assert(offsetof(Struct_1407ba6b0, unk24) == 0x24, "Struct_1407ba6b0 layout");
static_assert(offsetof(Struct_1407ba6b0, unk38) == 0x38, "Struct_1407ba6b0 layout");
static_assert(offsetof(Struct_1407ba6b0, unk40) == 0x40, "Struct_1407ba6b0 layout");
static_assert(offsetof(Struct_1407ba6b0, unkE0) == 0xE0, "Struct_1407ba6b0 layout");
static_assert(offsetof(Struct_1407ba6b0, unkF0) == 0xF0, "Struct_1407ba6b0 layout");
static_assert(offsetof(Struct_1407ba6b0, unk104) == 0x104, "Struct_1407ba6b0 layout");
static_assert(offsetof(Struct_1407ba6b0, unk108) == 0x108, "Struct_1407ba6b0 layout");
static_assert(offsetof(Struct_1407ba6b0, unk10C) == 0x10C, "Struct_1407ba6b0 layout");
static_assert(offsetof(Struct_1407ba6b0, unk110) == 0x110, "Struct_1407ba6b0 layout");
static_assert(offsetof(Struct_1407ba6b0, unk111) == 0x111, "Struct_1407ba6b0 layout");
static_assert(offsetof(Struct_1407ba6b0, unk112) == 0x112, "Struct_1407ba6b0 layout");
static_assert(offsetof(Struct_1407ba6b0, unk113) == 0x113, "Struct_1407ba6b0 layout");
