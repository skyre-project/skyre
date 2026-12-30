// Struct_140d0cbf0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 24 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 24 functions, 33 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140d0cbf0 {
    uint32_t unk00;                           // 00  std::uint32_t
    unsigned char _pad_4[0xC];
    int32_t refCount;                         // 10  std::int32_t  // src: GUESS (confidence: medium) (counted up on every new holder)
    unsigned char _pad_14[0xC];
    void* unk20;                              // 20
    void* unk28;                              // 28
};

static_assert(sizeof(Struct_140d0cbf0) == 0x30, "Struct_140d0cbf0 layout");
static_assert(offsetof(Struct_140d0cbf0, unk00) == 0x00, "Struct_140d0cbf0 layout");
static_assert(offsetof(Struct_140d0cbf0, refCount) == 0x10, "Struct_140d0cbf0 layout");
static_assert(offsetof(Struct_140d0cbf0, unk20) == 0x20, "Struct_140d0cbf0 layout");
static_assert(offsetof(Struct_140d0cbf0, unk28) == 0x28, "Struct_140d0cbf0 layout");
