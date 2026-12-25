// Struct_14046f1f0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 5 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 5 functions, 6 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14046f1f0 {
    unsigned char _pad_0[0x10];
    uint32_t unk10;                           // 10  std::uint32_t
    unsigned char _pad_14[0xE4];
    void* unkF8;                              // F8
};

static_assert(sizeof(Struct_14046f1f0) == 0x100, "Struct_14046f1f0 layout");
static_assert(offsetof(Struct_14046f1f0, unk10) == 0x10, "Struct_14046f1f0 layout");
static_assert(offsetof(Struct_14046f1f0, unkF8) == 0xF8, "Struct_14046f1f0 layout");
