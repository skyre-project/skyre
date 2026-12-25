// Struct_140863620 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140863620 {
    void* unk00;                              // 00
    unsigned char _pad_8[0xC];
    uint32_t unk14;                           // 14  std::uint32_t
    unsigned char _pad_18[0x30];
    uint32_t unk48;                           // 48  std::uint32_t
    uint32_t unk4C;                           // 4C  std::uint32_t
    uint32_t unk50;                           // 50  std::uint32_t
    uint32_t unk54;                           // 54  std::uint32_t
    uint32_t unk58;                           // 58  std::uint32_t
    uint32_t unk5C;                           // 5C  std::uint32_t
};

static_assert(sizeof(Struct_140863620) == 0x60, "Struct_140863620 layout");
static_assert(offsetof(Struct_140863620, unk00) == 0x00, "Struct_140863620 layout");
static_assert(offsetof(Struct_140863620, unk14) == 0x14, "Struct_140863620 layout");
static_assert(offsetof(Struct_140863620, unk48) == 0x48, "Struct_140863620 layout");
static_assert(offsetof(Struct_140863620, unk4C) == 0x4C, "Struct_140863620 layout");
static_assert(offsetof(Struct_140863620, unk50) == 0x50, "Struct_140863620 layout");
static_assert(offsetof(Struct_140863620, unk54) == 0x54, "Struct_140863620 layout");
static_assert(offsetof(Struct_140863620, unk58) == 0x58, "Struct_140863620 layout");
static_assert(offsetof(Struct_140863620, unk5C) == 0x5C, "Struct_140863620 layout");
