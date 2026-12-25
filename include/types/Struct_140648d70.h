// Struct_140648d70 -- a plain struct without RTTI, found by its use: 8 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 8 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140648d70 {
    unsigned char _pad_0[0x8];
    uint8_t unk08[56];                        // 08  std::uint8_t [0x38]
    void* unk40;                              // 40
    uint8_t unk48[56];                        // 48  std::uint8_t [0x38]
    void* unk80;                              // 80
    uint8_t unk88[56];                        // 88  std::uint8_t [0x38]
    void* unkC0;                              // C0
    uint64_t unkC8;                           // C8  std::uint64_t
    uint32_t unkD0;                           // D0  std::uint32_t
    uint32_t unkD4;                           // D4  std::uint32_t
    uint64_t unkD8;                           // D8  std::uint64_t
    unsigned char _pad_E0[0x8];
    uint32_t unkE8;                           // E8  std::uint32_t
    unsigned char _pad_EC[0x4];
};

static_assert(sizeof(Struct_140648d70) == 0xF0, "Struct_140648d70 layout");
static_assert(offsetof(Struct_140648d70, unk08) == 0x08, "Struct_140648d70 layout");
static_assert(offsetof(Struct_140648d70, unk40) == 0x40, "Struct_140648d70 layout");
static_assert(offsetof(Struct_140648d70, unk48) == 0x48, "Struct_140648d70 layout");
static_assert(offsetof(Struct_140648d70, unk80) == 0x80, "Struct_140648d70 layout");
static_assert(offsetof(Struct_140648d70, unk88) == 0x88, "Struct_140648d70 layout");
static_assert(offsetof(Struct_140648d70, unkC0) == 0xC0, "Struct_140648d70 layout");
static_assert(offsetof(Struct_140648d70, unkC8) == 0xC8, "Struct_140648d70 layout");
static_assert(offsetof(Struct_140648d70, unkD0) == 0xD0, "Struct_140648d70 layout");
static_assert(offsetof(Struct_140648d70, unkD4) == 0xD4, "Struct_140648d70 layout");
static_assert(offsetof(Struct_140648d70, unkD8) == 0xD8, "Struct_140648d70 layout");
static_assert(offsetof(Struct_140648d70, unkE8) == 0xE8, "Struct_140648d70 layout");
