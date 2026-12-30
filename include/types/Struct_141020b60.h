// Struct_141020b60 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_141020b60 {
    uint64_t unk00;                           // 00  std::uint64_t
    uint64_t unk08;                           // 08  std::uint64_t
    uint64_t width;                           // 10  std::uint64_t  // src: GUESS (confidence: medium) (set from the width of the image description)
    uint64_t unk18;                           // 18  std::uint64_t
    uint64_t unk20;                           // 20  std::uint64_t
    uint64_t unk28;                           // 28  std::uint64_t
    uint64_t unk30;                           // 30  std::uint64_t
    uint32_t unk38;                           // 38  std::uint32_t
    uint32_t unk3C;                           // 3C  std::uint32_t
    uint32_t unk40;                           // 40  std::uint32_t
    unsigned char _pad_44[0x4];
    void* images;                             // 48  // src: GUESS (confidence: medium) (allocated table of images, read as image array)
    void* unk50;                              // 50
};

static_assert(sizeof(Struct_141020b60) == 0x58, "Struct_141020b60 layout");
static_assert(offsetof(Struct_141020b60, unk00) == 0x00, "Struct_141020b60 layout");
static_assert(offsetof(Struct_141020b60, unk08) == 0x08, "Struct_141020b60 layout");
static_assert(offsetof(Struct_141020b60, width) == 0x10, "Struct_141020b60 layout");
static_assert(offsetof(Struct_141020b60, unk18) == 0x18, "Struct_141020b60 layout");
static_assert(offsetof(Struct_141020b60, unk20) == 0x20, "Struct_141020b60 layout");
static_assert(offsetof(Struct_141020b60, unk28) == 0x28, "Struct_141020b60 layout");
static_assert(offsetof(Struct_141020b60, unk30) == 0x30, "Struct_141020b60 layout");
static_assert(offsetof(Struct_141020b60, unk38) == 0x38, "Struct_141020b60 layout");
static_assert(offsetof(Struct_141020b60, unk3C) == 0x3C, "Struct_141020b60 layout");
static_assert(offsetof(Struct_141020b60, unk40) == 0x40, "Struct_141020b60 layout");
static_assert(offsetof(Struct_141020b60, images) == 0x48, "Struct_141020b60 layout");
static_assert(offsetof(Struct_141020b60, unk50) == 0x50, "Struct_141020b60 layout");
