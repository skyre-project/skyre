// Struct_140d125c0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 4 functions, 6 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct Struct_140d5f3f0;

struct Struct_140d125c0 {
    unsigned char _pad_0[0x20];
    uint8_t unk20[8];                         // 20  std::uint8_t [0x8]
    void* unk28;                              // 28
    unsigned char _pad_30[0x8];
    uint8_t unk38[32];                        // 38  std::uint8_t [0x20]
    void* unk58;                              // 58
    unsigned char _pad_60[0x8];
    void* unk68;                              // 68
    void* unk70;                              // 70
    unsigned char _pad_78[0x30];
    uint64_t unkA8;                           // A8  std::uint64_t
    Struct_140d5f3f0* unkB0;                  // B0  (retail code: Struct_140d5f3f0)
    unsigned char _pad_B8[0x50];
    void* unk108;                             // 108
};

static_assert(sizeof(Struct_140d125c0) == 0x110, "Struct_140d125c0 layout");
static_assert(offsetof(Struct_140d125c0, unk20) == 0x20, "Struct_140d125c0 layout");
static_assert(offsetof(Struct_140d125c0, unk28) == 0x28, "Struct_140d125c0 layout");
static_assert(offsetof(Struct_140d125c0, unk38) == 0x38, "Struct_140d125c0 layout");
static_assert(offsetof(Struct_140d125c0, unk58) == 0x58, "Struct_140d125c0 layout");
static_assert(offsetof(Struct_140d125c0, unk68) == 0x68, "Struct_140d125c0 layout");
static_assert(offsetof(Struct_140d125c0, unk70) == 0x70, "Struct_140d125c0 layout");
static_assert(offsetof(Struct_140d125c0, unkA8) == 0xA8, "Struct_140d125c0 layout");
static_assert(offsetof(Struct_140d125c0, unkB0) == 0xB0, "Struct_140d125c0 layout");
static_assert(offsetof(Struct_140d125c0, unk108) == 0x108, "Struct_140d125c0 layout");
