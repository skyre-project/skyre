// Struct_141020dc0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 6 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 6 functions, 11 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_141020dc0 {
    uint64_t unk00;                           // 00  std::uint64_t
    uint64_t unk08;                           // 08  std::uint64_t
    void* unk10;                              // 10
    void* unk18;                              // 18
    uint64_t unk20;                           // 20  std::uint64_t
    void* unk28;                              // 28
    uint64_t unk30;                           // 30  std::uint64_t
    uint32_t unk38;                           // 38  std::uint32_t
    int32_t unk3C;                            // 3C  std::int32_t
    int32_t unk40;                            // 40  std::int32_t
    unsigned char _pad_44[0x4];
    void* unk48;                              // 48
    void* unk50;                              // 50
};

static_assert(sizeof(Struct_141020dc0) == 0x58, "Struct_141020dc0 layout");
static_assert(offsetof(Struct_141020dc0, unk00) == 0x00, "Struct_141020dc0 layout");
static_assert(offsetof(Struct_141020dc0, unk08) == 0x08, "Struct_141020dc0 layout");
static_assert(offsetof(Struct_141020dc0, unk10) == 0x10, "Struct_141020dc0 layout");
static_assert(offsetof(Struct_141020dc0, unk18) == 0x18, "Struct_141020dc0 layout");
static_assert(offsetof(Struct_141020dc0, unk20) == 0x20, "Struct_141020dc0 layout");
static_assert(offsetof(Struct_141020dc0, unk28) == 0x28, "Struct_141020dc0 layout");
static_assert(offsetof(Struct_141020dc0, unk30) == 0x30, "Struct_141020dc0 layout");
static_assert(offsetof(Struct_141020dc0, unk38) == 0x38, "Struct_141020dc0 layout");
static_assert(offsetof(Struct_141020dc0, unk3C) == 0x3C, "Struct_141020dc0 layout");
static_assert(offsetof(Struct_141020dc0, unk40) == 0x40, "Struct_141020dc0 layout");
static_assert(offsetof(Struct_141020dc0, unk48) == 0x48, "Struct_141020dc0 layout");
static_assert(offsetof(Struct_141020dc0, unk50) == 0x50, "Struct_141020dc0 layout");
