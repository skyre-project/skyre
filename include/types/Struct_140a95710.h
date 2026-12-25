// Struct_140a95710 -- a plain struct without RTTI, found by its use: 6 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 6 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct InflateWindowState;

struct Struct_140a95710 {
    uint64_t unk00;                           // 00  std::uint64_t
    uint32_t unk08;                           // 08  std::uint32_t
    uint32_t unk0C;                           // 0C  std::uint32_t
    uint64_t unk10;                           // 10  std::uint64_t
    uint32_t unk18;                           // 18  std::uint32_t
    uint32_t unk1C;                           // 1C  std::uint32_t
    uint64_t unk20;                           // 20  std::uint64_t
    InflateWindowState* unk28;                // 28  (retail code: InflateWindowState)
    uint64_t unk30;                           // 30  std::uint64_t
    uint64_t unk38;                           // 38  std::uint64_t
    uint64_t unk40;                           // 40  std::uint64_t
    uint32_t unk48;                           // 48  std::uint32_t
    uint32_t unk4C;                           // 4C  std::uint32_t
};

static_assert(sizeof(Struct_140a95710) == 0x50, "Struct_140a95710 layout");
static_assert(offsetof(Struct_140a95710, unk00) == 0x00, "Struct_140a95710 layout");
static_assert(offsetof(Struct_140a95710, unk08) == 0x08, "Struct_140a95710 layout");
static_assert(offsetof(Struct_140a95710, unk0C) == 0x0C, "Struct_140a95710 layout");
static_assert(offsetof(Struct_140a95710, unk10) == 0x10, "Struct_140a95710 layout");
static_assert(offsetof(Struct_140a95710, unk18) == 0x18, "Struct_140a95710 layout");
static_assert(offsetof(Struct_140a95710, unk1C) == 0x1C, "Struct_140a95710 layout");
static_assert(offsetof(Struct_140a95710, unk20) == 0x20, "Struct_140a95710 layout");
static_assert(offsetof(Struct_140a95710, unk28) == 0x28, "Struct_140a95710 layout");
static_assert(offsetof(Struct_140a95710, unk30) == 0x30, "Struct_140a95710 layout");
static_assert(offsetof(Struct_140a95710, unk38) == 0x38, "Struct_140a95710 layout");
static_assert(offsetof(Struct_140a95710, unk40) == 0x40, "Struct_140a95710 layout");
static_assert(offsetof(Struct_140a95710, unk48) == 0x48, "Struct_140a95710 layout");
static_assert(offsetof(Struct_140a95710, unk4C) == 0x4C, "Struct_140a95710 layout");
