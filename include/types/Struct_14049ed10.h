// Struct_14049ed10 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 1 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 1 functions, 1 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14049ed10 {
    int32_t unk00;                            // 00  std::int32_t
    uint32_t unk04;                           // 04  std::uint32_t
    uint16_t unk08;                           // 08  std::uint16_t
    unsigned char _pad_A[0x6];
};

static_assert(sizeof(Struct_14049ed10) == 0x10, "Struct_14049ed10 layout");
static_assert(offsetof(Struct_14049ed10, unk00) == 0x00, "Struct_14049ed10 layout");
static_assert(offsetof(Struct_14049ed10, unk04) == 0x04, "Struct_14049ed10 layout");
static_assert(offsetof(Struct_14049ed10, unk08) == 0x08, "Struct_14049ed10 layout");
