// Struct_14155dec0 -- a plain struct without RTTI, found by its use: 2 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 2 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct BSBatchRenderer;

struct Struct_14155dec0 {
    BSBatchRenderer* unk00;                   // 00  (retail code: BSBatchRenderer)
    uint64_t unk08;                           // 08  std::uint64_t
    uint64_t unk10;                           // 10  std::uint64_t
    unsigned char _pad_18[0xC];
    uint16_t unk24;                           // 24  std::uint16_t
    uint8_t unk26;                            // 26  std::uint8_t
    unsigned char _pad_27[0x1];
};

static_assert(sizeof(Struct_14155dec0) == 0x28, "Struct_14155dec0 layout");
static_assert(offsetof(Struct_14155dec0, unk00) == 0x00, "Struct_14155dec0 layout");
static_assert(offsetof(Struct_14155dec0, unk08) == 0x08, "Struct_14155dec0 layout");
static_assert(offsetof(Struct_14155dec0, unk10) == 0x10, "Struct_14155dec0 layout");
static_assert(offsetof(Struct_14155dec0, unk24) == 0x24, "Struct_14155dec0 layout");
static_assert(offsetof(Struct_14155dec0, unk26) == 0x26, "Struct_14155dec0 layout");
