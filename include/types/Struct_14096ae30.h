// Struct_14096ae30 -- a plain struct without RTTI, found by its use: 2 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 2 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14096ae30 {
    unsigned char _pad_0[0x188];
    uint32_t unk188;                          // 188  std::uint32_t
    unsigned char _pad_18C[0xC];
    uint32_t unk198;                          // 198  std::uint32_t
    unsigned char _pad_19C[0x4];
};

static_assert(sizeof(Struct_14096ae30) == 0x1A0, "Struct_14096ae30 layout");
static_assert(offsetof(Struct_14096ae30, unk188) == 0x188, "Struct_14096ae30 layout");
static_assert(offsetof(Struct_14096ae30, unk198) == 0x198, "Struct_14096ae30 layout");
