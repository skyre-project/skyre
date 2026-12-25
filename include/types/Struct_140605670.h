// Struct_140605670 -- a plain struct without RTTI, found by its use: 4 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 4 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct MessageBoxData;

struct Struct_140605670 {
    unsigned char _pad_0[0x8];
    uint8_t unk08[56];                        // 08  std::uint8_t [0x38]
    void* unk40;                              // 40
    uint8_t unk48[56];                        // 48  std::uint8_t [0x38]
    void* unk80;                              // 80
    MessageBoxData* unk88;                    // 88  (retail code: MessageBoxData)
    uint64_t unk90;                           // 90  std::uint64_t
    uint32_t unk98;                           // 98  std::uint32_t
    unsigned char _pad_9C[0x4];
    uint64_t unkA0;                           // A0  std::uint64_t
    uint8_t unkA8[16];                        // A8  std::uint8_t [0x10]
    uint8_t unkB8[8];                         // B8  std::uint8_t [0x8]
    uint8_t unkC0;                            // C0  std::uint8_t
    unsigned char _pad_C1[0x7];
};

static_assert(sizeof(Struct_140605670) == 0xC8, "Struct_140605670 layout");
static_assert(offsetof(Struct_140605670, unk08) == 0x08, "Struct_140605670 layout");
static_assert(offsetof(Struct_140605670, unk40) == 0x40, "Struct_140605670 layout");
static_assert(offsetof(Struct_140605670, unk48) == 0x48, "Struct_140605670 layout");
static_assert(offsetof(Struct_140605670, unk80) == 0x80, "Struct_140605670 layout");
static_assert(offsetof(Struct_140605670, unk88) == 0x88, "Struct_140605670 layout");
static_assert(offsetof(Struct_140605670, unk90) == 0x90, "Struct_140605670 layout");
static_assert(offsetof(Struct_140605670, unk98) == 0x98, "Struct_140605670 layout");
static_assert(offsetof(Struct_140605670, unkA0) == 0xA0, "Struct_140605670 layout");
static_assert(offsetof(Struct_140605670, unkA8) == 0xA8, "Struct_140605670 layout");
static_assert(offsetof(Struct_140605670, unkB8) == 0xB8, "Struct_140605670 layout");
static_assert(offsetof(Struct_140605670, unkC0) == 0xC0, "Struct_140605670 layout");
