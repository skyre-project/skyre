// Struct_1401d36e0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 5 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 5 functions, 5 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1401d36e0 {
    void* unk00;                              // 00
    unsigned char _pad_8[0x20];
    uint32_t unk28;                           // 28  std::uint32_t
    unsigned char _pad_2C[0xCC];
    uint32_t unkF8;                           // F8  std::uint32_t
    uint32_t unkFC;                           // FC  std::uint32_t
    uint32_t unk100;                          // 100  std::uint32_t
    unsigned char _pad_104[0x14];
    void* unk118;                             // 118
    unsigned char _pad_120[0x10];
    uint32_t unk130;                          // 130  std::uint32_t
    uint32_t unk134;                          // 134  std::uint32_t
    uint32_t unk138;                          // 138  std::uint32_t
    unsigned char _pad_13C[0x4];
};

static_assert(sizeof(Struct_1401d36e0) == 0x140, "Struct_1401d36e0 layout");
static_assert(offsetof(Struct_1401d36e0, unk00) == 0x00, "Struct_1401d36e0 layout");
static_assert(offsetof(Struct_1401d36e0, unk28) == 0x28, "Struct_1401d36e0 layout");
static_assert(offsetof(Struct_1401d36e0, unkF8) == 0xF8, "Struct_1401d36e0 layout");
static_assert(offsetof(Struct_1401d36e0, unkFC) == 0xFC, "Struct_1401d36e0 layout");
static_assert(offsetof(Struct_1401d36e0, unk100) == 0x100, "Struct_1401d36e0 layout");
static_assert(offsetof(Struct_1401d36e0, unk118) == 0x118, "Struct_1401d36e0 layout");
static_assert(offsetof(Struct_1401d36e0, unk130) == 0x130, "Struct_1401d36e0 layout");
static_assert(offsetof(Struct_1401d36e0, unk134) == 0x134, "Struct_1401d36e0 layout");
static_assert(offsetof(Struct_1401d36e0, unk138) == 0x138, "Struct_1401d36e0 layout");
