// Struct_1415c6540 -- a plain struct without RTTI, found by its use: 2 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 2 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1415c6540 {
    unsigned char _pad_0[0x68];
    void* marketplaceItem;                    // 68  // src: GUESS (confidence: medium) (content item shown, checked for its id, price and size)
    void* unk70;                              // 70
    unsigned char _pad_78[0x1A];
    uint8_t unk92;                            // 92  std::uint8_t
    unsigned char _pad_93[0x55];
    uint64_t unkE8;                           // E8  std::uint64_t
    unsigned char _pad_F0[0x8];
    uint64_t unkF8;                           // F8  std::uint64_t
    unsigned char _pad_100[0x48];
    void* unk148;                             // 148
    unsigned char _pad_150[0x30];
    void* unk180;                             // 180
    void* unk188;                             // 188
    unsigned char _pad_190[0x7B];
    uint8_t unk20B;                           // 20B  std::uint8_t
    unsigned char _pad_20C[0x4];
};

static_assert(sizeof(Struct_1415c6540) == 0x210, "Struct_1415c6540 layout");
static_assert(offsetof(Struct_1415c6540, marketplaceItem) == 0x68, "Struct_1415c6540 layout");
static_assert(offsetof(Struct_1415c6540, unk70) == 0x70, "Struct_1415c6540 layout");
static_assert(offsetof(Struct_1415c6540, unk92) == 0x92, "Struct_1415c6540 layout");
static_assert(offsetof(Struct_1415c6540, unkE8) == 0xE8, "Struct_1415c6540 layout");
static_assert(offsetof(Struct_1415c6540, unkF8) == 0xF8, "Struct_1415c6540 layout");
static_assert(offsetof(Struct_1415c6540, unk148) == 0x148, "Struct_1415c6540 layout");
static_assert(offsetof(Struct_1415c6540, unk180) == 0x180, "Struct_1415c6540 layout");
static_assert(offsetof(Struct_1415c6540, unk188) == 0x188, "Struct_1415c6540 layout");
static_assert(offsetof(Struct_1415c6540, unk20B) == 0x20B, "Struct_1415c6540 layout");
