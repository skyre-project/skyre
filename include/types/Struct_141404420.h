// Struct_141404420 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_141404420 {
    uint64_t elements;                        // 00  std::uint64_t  // src: GUESS (confidence: medium) (storage of the elements, compared with the inline storage)
    uint64_t unk08;                           // 08  std::uint64_t
    uint64_t unk10;                           // 10  std::uint64_t
    uint64_t unk18;                           // 18  std::uint64_t
};

static_assert(sizeof(Struct_141404420) == 0x20, "Struct_141404420 layout");
static_assert(offsetof(Struct_141404420, elements) == 0x00, "Struct_141404420 layout");
static_assert(offsetof(Struct_141404420, unk08) == 0x08, "Struct_141404420 layout");
static_assert(offsetof(Struct_141404420, unk10) == 0x10, "Struct_141404420 layout");
static_assert(offsetof(Struct_141404420, unk18) == 0x18, "Struct_141404420 layout");
