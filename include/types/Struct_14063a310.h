// Struct_14063a310 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14063a310 {
    unsigned char _pad_0[0x8];
    int32_t unk08;                            // 08  std::int32_t
    unsigned char _pad_C[0xC];
    void* unk18;                              // 18
    unsigned char _pad_20[0x38];
    uint32_t unk58;                           // 58  std::uint32_t
    unsigned char _pad_5C[0x114];
    uint32_t unk170;                          // 170  std::uint32_t
    unsigned char _pad_174[0x4];
};

static_assert(sizeof(Struct_14063a310) == 0x178, "Struct_14063a310 layout");
static_assert(offsetof(Struct_14063a310, unk08) == 0x08, "Struct_14063a310 layout");
static_assert(offsetof(Struct_14063a310, unk18) == 0x18, "Struct_14063a310 layout");
static_assert(offsetof(Struct_14063a310, unk58) == 0x58, "Struct_14063a310 layout");
static_assert(offsetof(Struct_14063a310, unk170) == 0x170, "Struct_14063a310 layout");
