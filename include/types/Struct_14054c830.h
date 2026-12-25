// Struct_14054c830 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14054c830 {
    void* unk00;                              // 00
    unsigned char _pad_8[0x38];
    int32_t unk40;                            // 40  std::int32_t
    unsigned char _pad_44[0x28];
    float unk6C;                              // 6C
};

static_assert(sizeof(Struct_14054c830) == 0x70, "Struct_14054c830 layout");
static_assert(offsetof(Struct_14054c830, unk00) == 0x00, "Struct_14054c830 layout");
static_assert(offsetof(Struct_14054c830, unk40) == 0x40, "Struct_14054c830 layout");
static_assert(offsetof(Struct_14054c830, unk6C) == 0x6C, "Struct_14054c830 layout");
