// Struct_1405614a0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct Struct_140819800;

struct Struct_1405614a0 {
    Struct_140819800* unk00;                  // 00
    void* unk08;                              // 08
    void* unk10;                              // 10
    unsigned char _pad_18[0x10];
    uint32_t unk28;                           // 28  std::uint32_t
    uint32_t unk2C;                           // 2C  std::uint32_t
    unsigned char _pad_30[0x70];
    void* unkA0;                              // A0
    unsigned char _pad_A8[0x8];
    uint32_t unkB0;                           // B0  std::uint32_t
    unsigned char _pad_B4[0xC];
    void* unkC0;                              // C0
    uint32_t unkC8;                           // C8  std::uint32_t
    unsigned char _pad_CC[0x4];
    void* unkD0;                              // D0
    void* unkD8;                              // D8
};

static_assert(sizeof(Struct_1405614a0) == 0xE0, "Struct_1405614a0 layout");
static_assert(offsetof(Struct_1405614a0, unk00) == 0x00, "Struct_1405614a0 layout");
static_assert(offsetof(Struct_1405614a0, unk08) == 0x08, "Struct_1405614a0 layout");
static_assert(offsetof(Struct_1405614a0, unk10) == 0x10, "Struct_1405614a0 layout");
static_assert(offsetof(Struct_1405614a0, unk28) == 0x28, "Struct_1405614a0 layout");
static_assert(offsetof(Struct_1405614a0, unk2C) == 0x2C, "Struct_1405614a0 layout");
static_assert(offsetof(Struct_1405614a0, unkA0) == 0xA0, "Struct_1405614a0 layout");
static_assert(offsetof(Struct_1405614a0, unkB0) == 0xB0, "Struct_1405614a0 layout");
static_assert(offsetof(Struct_1405614a0, unkC0) == 0xC0, "Struct_1405614a0 layout");
static_assert(offsetof(Struct_1405614a0, unkC8) == 0xC8, "Struct_1405614a0 layout");
static_assert(offsetof(Struct_1405614a0, unkD0) == 0xD0, "Struct_1405614a0 layout");
static_assert(offsetof(Struct_1405614a0, unkD8) == 0xD8, "Struct_1405614a0 layout");
