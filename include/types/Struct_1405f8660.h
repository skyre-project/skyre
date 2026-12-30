// Struct_1405f8660 -- a plain struct without RTTI, found by its use: 2 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 2 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1405f8660 {
    unsigned char _pad_0[0x48];
    uint8_t unk48[48];                        // 48  std::uint8_t [0x30]
    uint64_t unk78;                           // 78  std::uint64_t
    uint64_t responseText;                    // 80  std::uint64_t  // src: GUESS (confidence: low) (text buffer emptied before a new request is sent)
    uint16_t unk88;                           // 88  std::uint16_t
    uint16_t unk8A;                           // 8A  std::uint16_t
    unsigned char _pad_8C[0x4];
};

static_assert(sizeof(Struct_1405f8660) == 0x90, "Struct_1405f8660 layout");
static_assert(offsetof(Struct_1405f8660, unk48) == 0x48, "Struct_1405f8660 layout");
static_assert(offsetof(Struct_1405f8660, unk78) == 0x78, "Struct_1405f8660 layout");
static_assert(offsetof(Struct_1405f8660, responseText) == 0x80, "Struct_1405f8660 layout");
static_assert(offsetof(Struct_1405f8660, unk88) == 0x88, "Struct_1405f8660 layout");
static_assert(offsetof(Struct_1405f8660, unk8A) == 0x8A, "Struct_1405f8660 layout");
