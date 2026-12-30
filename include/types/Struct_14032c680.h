// Struct_14032c680 -- a plain struct without RTTI, found by its use: 2 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 2 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14032c680 {
    unsigned char _pad_0[0x4];
    uint32_t bucketCount;                     // 04  std::uint32_t  // src: GUESS (confidence: medium) (power of two size that masks the hash)
    uint32_t freeCount;                       // 08  std::uint32_t  // src: GUESS (confidence: medium) (lowered when a free entry is taken)
    uint32_t unk0C;                           // 0C  std::uint32_t
    uint64_t endMarker;                       // 10  std::uint64_t  // src: GUESS (confidence: medium) (chain walk stops at this address)
    unsigned char _pad_18[0xC0];
    uint64_t unkD8;                           // D8  std::uint64_t
};

static_assert(sizeof(Struct_14032c680) == 0xE0, "Struct_14032c680 layout");
static_assert(offsetof(Struct_14032c680, bucketCount) == 0x04, "Struct_14032c680 layout");
static_assert(offsetof(Struct_14032c680, freeCount) == 0x08, "Struct_14032c680 layout");
static_assert(offsetof(Struct_14032c680, unk0C) == 0x0C, "Struct_14032c680 layout");
static_assert(offsetof(Struct_14032c680, endMarker) == 0x10, "Struct_14032c680 layout");
static_assert(offsetof(Struct_14032c680, unkD8) == 0xD8, "Struct_14032c680 layout");
