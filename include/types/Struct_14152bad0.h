// Struct_14152bad0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14152bad0 {
    unsigned char _pad_0[0x10];
    void* unk10;                              // 10
    unsigned char _pad_18[0x18];
    void* unk30;                              // 30
    unsigned char _pad_38[0x10];
    void* unk48;                              // 48
    unsigned char _pad_50[0x11];
    uint8_t unk61;                            // 61  std::uint8_t
    unsigned char _pad_62[0x6];
};

static_assert(sizeof(Struct_14152bad0) == 0x68, "Struct_14152bad0 layout");
static_assert(offsetof(Struct_14152bad0, unk10) == 0x10, "Struct_14152bad0 layout");
static_assert(offsetof(Struct_14152bad0, unk30) == 0x30, "Struct_14152bad0 layout");
static_assert(offsetof(Struct_14152bad0, unk48) == 0x48, "Struct_14152bad0 layout");
static_assert(offsetof(Struct_14152bad0, unk61) == 0x61, "Struct_14152bad0 layout");
