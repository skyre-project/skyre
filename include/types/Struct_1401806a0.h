// Struct_1401806a0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1401806a0 {
    unsigned char _pad_0[0x10];
    uint16_t dismemberedLimbsMask;            // 10  std::uint16_t  // src: GUESS (confidence: medium) (one bit per limb, set when the limb comes off)
    unsigned char _pad_12[0x2];
    int32_t unk14;                            // 14  std::int32_t
    int64_t unk18;                            // 18  std::int64_t
    uint64_t unk20;                           // 20  std::uint64_t
    uint32_t unk28;                           // 28  std::uint32_t
    unsigned char _pad_2C[0x4];
    uint8_t unk30[8];                         // 30  std::uint8_t [0x8]
    int32_t unk38;                            // 38  std::int32_t
    unsigned char _pad_3C[0x4];
};

static_assert(sizeof(Struct_1401806a0) == 0x40, "Struct_1401806a0 layout");
static_assert(offsetof(Struct_1401806a0, dismemberedLimbsMask) == 0x10, "Struct_1401806a0 layout");
static_assert(offsetof(Struct_1401806a0, unk14) == 0x14, "Struct_1401806a0 layout");
static_assert(offsetof(Struct_1401806a0, unk18) == 0x18, "Struct_1401806a0 layout");
static_assert(offsetof(Struct_1401806a0, unk20) == 0x20, "Struct_1401806a0 layout");
static_assert(offsetof(Struct_1401806a0, unk28) == 0x28, "Struct_1401806a0 layout");
static_assert(offsetof(Struct_1401806a0, unk30) == 0x30, "Struct_1401806a0 layout");
static_assert(offsetof(Struct_1401806a0, unk38) == 0x38, "Struct_1401806a0 layout");
