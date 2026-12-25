// Struct_14046d520 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 1 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 1 functions, 1 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14046d520 {
    unsigned char _pad_0[0x1E];
    uint8_t unk1E;                            // 1E  std::uint8_t
    uint8_t unk1F;                            // 1F  std::uint8_t
};

static_assert(sizeof(Struct_14046d520) == 0x20, "Struct_14046d520 layout");
static_assert(offsetof(Struct_14046d520, unk1E) == 0x1E, "Struct_14046d520 layout");
static_assert(offsetof(Struct_14046d520, unk1F) == 0x1F, "Struct_14046d520 layout");
