// Struct_141250680 -- a plain struct without RTTI, found by its use: 2 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 2 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct BSTChunkedQueuePage;

struct Struct_141250680 {
    unsigned char _pad_0[0x8];
    void* unk08;                              // 08
    uint64_t unk10;                           // 10  std::uint64_t
    uint64_t unk18;                           // 18  std::uint64_t
    BSTChunkedQueuePage* unk20;               // 20  (retail code: BSTChunkedQueuePage)
    uint64_t unk28;                           // 28  std::uint64_t
    BSTChunkedQueuePage* unk30;               // 30  (retail code: BSTChunkedQueuePage)
    uint32_t unk38;                           // 38  std::uint32_t
    unsigned char _pad_3C[0x4];
};

static_assert(sizeof(Struct_141250680) == 0x40, "Struct_141250680 layout");
static_assert(offsetof(Struct_141250680, unk08) == 0x08, "Struct_141250680 layout");
static_assert(offsetof(Struct_141250680, unk10) == 0x10, "Struct_141250680 layout");
static_assert(offsetof(Struct_141250680, unk18) == 0x18, "Struct_141250680 layout");
static_assert(offsetof(Struct_141250680, unk20) == 0x20, "Struct_141250680 layout");
static_assert(offsetof(Struct_141250680, unk28) == 0x28, "Struct_141250680 layout");
static_assert(offsetof(Struct_141250680, unk30) == 0x30, "Struct_141250680 layout");
static_assert(offsetof(Struct_141250680, unk38) == 0x38, "Struct_141250680 layout");
