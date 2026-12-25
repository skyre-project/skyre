// Struct_140bcd150 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140bcd150 {
    unsigned char _pad_0[0xC0];
    uint8_t unkC0[296];                       // C0  std::uint8_t [0x128]
    uint32_t unk1E8;                          // 1E8  std::uint32_t
    uint32_t unk1EC;                          // 1EC  std::uint32_t
    unsigned char _pad_1F0[0x18];
    void* unk208;                             // 208
    unsigned char _pad_210[0x10];
    void* unk220;                             // 220
    void* unk228;                             // 228
    uint64_t unk230;                          // 230  std::uint64_t
    void* unk238;                             // 238
};

static_assert(sizeof(Struct_140bcd150) == 0x240, "Struct_140bcd150 layout");
static_assert(offsetof(Struct_140bcd150, unkC0) == 0xC0, "Struct_140bcd150 layout");
static_assert(offsetof(Struct_140bcd150, unk1E8) == 0x1E8, "Struct_140bcd150 layout");
static_assert(offsetof(Struct_140bcd150, unk1EC) == 0x1EC, "Struct_140bcd150 layout");
static_assert(offsetof(Struct_140bcd150, unk208) == 0x208, "Struct_140bcd150 layout");
static_assert(offsetof(Struct_140bcd150, unk220) == 0x220, "Struct_140bcd150 layout");
static_assert(offsetof(Struct_140bcd150, unk228) == 0x228, "Struct_140bcd150 layout");
static_assert(offsetof(Struct_140bcd150, unk230) == 0x230, "Struct_140bcd150 layout");
static_assert(offsetof(Struct_140bcd150, unk238) == 0x238, "Struct_140bcd150 layout");
