// Struct_140e3b9a0 -- a plain struct without RTTI, found by its use: 3 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 3 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140e3b9a0 {
    uint64_t unk00;                           // 00  std::uint64_t
    uint64_t unk08;                           // 08  std::uint64_t
    uint64_t unk10;                           // 10  std::uint64_t
    void* unk18;                              // 18
    uint64_t unk20;                           // 20  std::uint64_t
    void* unk28;                              // 28
    uint64_t unk30;                           // 30  std::uint64_t
    void* unk38;                              // 38
    uint64_t unk40;                           // 40  std::uint64_t
};

static_assert(sizeof(Struct_140e3b9a0) == 0x48, "Struct_140e3b9a0 layout");
static_assert(offsetof(Struct_140e3b9a0, unk00) == 0x00, "Struct_140e3b9a0 layout");
static_assert(offsetof(Struct_140e3b9a0, unk08) == 0x08, "Struct_140e3b9a0 layout");
static_assert(offsetof(Struct_140e3b9a0, unk10) == 0x10, "Struct_140e3b9a0 layout");
static_assert(offsetof(Struct_140e3b9a0, unk18) == 0x18, "Struct_140e3b9a0 layout");
static_assert(offsetof(Struct_140e3b9a0, unk20) == 0x20, "Struct_140e3b9a0 layout");
static_assert(offsetof(Struct_140e3b9a0, unk28) == 0x28, "Struct_140e3b9a0 layout");
static_assert(offsetof(Struct_140e3b9a0, unk30) == 0x30, "Struct_140e3b9a0 layout");
static_assert(offsetof(Struct_140e3b9a0, unk38) == 0x38, "Struct_140e3b9a0 layout");
static_assert(offsetof(Struct_140e3b9a0, unk40) == 0x40, "Struct_140e3b9a0 layout");
