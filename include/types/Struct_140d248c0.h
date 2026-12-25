// Struct_140d248c0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140d248c0 {
    unsigned char _pad_0[0x200];
    uint64_t unk200;                          // 200  std::uint64_t
    unsigned char _pad_208[0x28];
    uint64_t unk230;                          // 230  std::uint64_t
    unsigned char _pad_238[0x2C0];
    void* unk4F8;                             // 4F8
    unsigned char _pad_500[0x50];
    void* unk550;                             // 550
};

static_assert(sizeof(Struct_140d248c0) == 0x558, "Struct_140d248c0 layout");
static_assert(offsetof(Struct_140d248c0, unk200) == 0x200, "Struct_140d248c0 layout");
static_assert(offsetof(Struct_140d248c0, unk230) == 0x230, "Struct_140d248c0 layout");
static_assert(offsetof(Struct_140d248c0, unk4F8) == 0x4F8, "Struct_140d248c0 layout");
static_assert(offsetof(Struct_140d248c0, unk550) == 0x550, "Struct_140d248c0 layout");
