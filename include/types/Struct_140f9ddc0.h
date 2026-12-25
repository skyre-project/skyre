// Struct_140f9ddc0 -- a plain struct without RTTI, found by its use: 2 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 2 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140f9ddc0 {
    unsigned char _pad_0[0x58];
    uint64_t unk58;                           // 58  std::uint64_t
    unsigned char _pad_60[0x30];
    uint64_t unk90;                           // 90  std::uint64_t
    uint64_t unk98;                           // 98  std::uint64_t
    unsigned char _pad_A0[0x8];
    void* unkA8;                              // A8
    unsigned char _pad_B0[0x10];
    uint64_t unkC0;                           // C0  std::uint64_t
    unsigned char _pad_C8[0x2];
    uint16_t unkCA;                           // CA  std::uint16_t
    unsigned char _pad_CC[0x4];
};

static_assert(sizeof(Struct_140f9ddc0) == 0xD0, "Struct_140f9ddc0 layout");
static_assert(offsetof(Struct_140f9ddc0, unk58) == 0x58, "Struct_140f9ddc0 layout");
static_assert(offsetof(Struct_140f9ddc0, unk90) == 0x90, "Struct_140f9ddc0 layout");
static_assert(offsetof(Struct_140f9ddc0, unk98) == 0x98, "Struct_140f9ddc0 layout");
static_assert(offsetof(Struct_140f9ddc0, unkA8) == 0xA8, "Struct_140f9ddc0 layout");
static_assert(offsetof(Struct_140f9ddc0, unkC0) == 0xC0, "Struct_140f9ddc0 layout");
static_assert(offsetof(Struct_140f9ddc0, unkCA) == 0xCA, "Struct_140f9ddc0 layout");
