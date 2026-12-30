// Struct_1415d0480 -- a plain struct without RTTI, found by its use: 2 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 2 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1415d0480 {
    uint64_t unk00;                           // 00  std::uint64_t
    unsigned char _pad_8[0x10];
    uint64_t unk18;                           // 18  std::uint64_t
    uint64_t entries;                         // 20  std::uint64_t  // src: GUESS (confidence: medium) (start of the pointer array searched by name)
    void* unk28;                              // 28
    uint64_t unk30;                           // 30  std::uint64_t
    unsigned char _pad_38[0x20];
    uint64_t unk58;                           // 58  std::uint64_t
    uint8_t unk60;                            // 60  std::uint8_t
    unsigned char _pad_61[0x7];
};

static_assert(sizeof(Struct_1415d0480) == 0x68, "Struct_1415d0480 layout");
static_assert(offsetof(Struct_1415d0480, unk00) == 0x00, "Struct_1415d0480 layout");
static_assert(offsetof(Struct_1415d0480, unk18) == 0x18, "Struct_1415d0480 layout");
static_assert(offsetof(Struct_1415d0480, entries) == 0x20, "Struct_1415d0480 layout");
static_assert(offsetof(Struct_1415d0480, unk28) == 0x28, "Struct_1415d0480 layout");
static_assert(offsetof(Struct_1415d0480, unk30) == 0x30, "Struct_1415d0480 layout");
static_assert(offsetof(Struct_1415d0480, unk58) == 0x58, "Struct_1415d0480 layout");
static_assert(offsetof(Struct_1415d0480, unk60) == 0x60, "Struct_1415d0480 layout");
