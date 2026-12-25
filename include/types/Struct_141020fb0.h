// Struct_141020fb0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_141020fb0 {
    uint64_t unk00;                           // 00  std::uint64_t
    uint64_t unk08;                           // 08  std::uint64_t
    void* unk10;                              // 10
    void* unk18;                              // 18
    void* unk20;                              // 20
    int64_t unk28;                            // 28  std::int64_t
    int64_t unk30;                            // 30  std::int64_t
    int32_t unk38;                            // 38  std::int32_t
    int32_t unk3C;                            // 3C  std::int32_t
    int32_t unk40;                            // 40  std::int32_t
    unsigned char _pad_44[0x4];
    void* unk48;                              // 48
    void* unk50;                              // 50
};

static_assert(sizeof(Struct_141020fb0) == 0x58, "Struct_141020fb0 layout");
static_assert(offsetof(Struct_141020fb0, unk00) == 0x00, "Struct_141020fb0 layout");
static_assert(offsetof(Struct_141020fb0, unk08) == 0x08, "Struct_141020fb0 layout");
static_assert(offsetof(Struct_141020fb0, unk10) == 0x10, "Struct_141020fb0 layout");
static_assert(offsetof(Struct_141020fb0, unk18) == 0x18, "Struct_141020fb0 layout");
static_assert(offsetof(Struct_141020fb0, unk20) == 0x20, "Struct_141020fb0 layout");
static_assert(offsetof(Struct_141020fb0, unk28) == 0x28, "Struct_141020fb0 layout");
static_assert(offsetof(Struct_141020fb0, unk30) == 0x30, "Struct_141020fb0 layout");
static_assert(offsetof(Struct_141020fb0, unk38) == 0x38, "Struct_141020fb0 layout");
static_assert(offsetof(Struct_141020fb0, unk3C) == 0x3C, "Struct_141020fb0 layout");
static_assert(offsetof(Struct_141020fb0, unk40) == 0x40, "Struct_141020fb0 layout");
static_assert(offsetof(Struct_141020fb0, unk48) == 0x48, "Struct_141020fb0 layout");
static_assert(offsetof(Struct_141020fb0, unk50) == 0x50, "Struct_141020fb0 layout");
