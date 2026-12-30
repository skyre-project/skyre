// Struct_14082d3c0 -- a plain struct without RTTI, found by its use: 6 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 6 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14082d3c0 {
    unsigned char _pad_0[0x28];
    uint32_t attackerHandle;                  // 28  std::uint32_t  // src: GUESS (confidence: medium) (handle resolved to the attacker when none is cached)
    unsigned char _pad_2C[0xC];
    uint64_t unk38;                           // 38  std::uint64_t
    unsigned char _pad_40[0x88];
    uint32_t isAttackerCached;                // C8  std::uint32_t  // src: GUESS (confidence: medium) (decides between the cached pointer and the handle)
    unsigned char _pad_CC[0x4];
    uint64_t cachedAttacker;                  // D0  std::uint64_t  // src: GUESS (confidence: medium) (attacker pointer used without resolving the handle)
};

static_assert(sizeof(Struct_14082d3c0) == 0xD8, "Struct_14082d3c0 layout");
static_assert(offsetof(Struct_14082d3c0, attackerHandle) == 0x28, "Struct_14082d3c0 layout");
static_assert(offsetof(Struct_14082d3c0, unk38) == 0x38, "Struct_14082d3c0 layout");
static_assert(offsetof(Struct_14082d3c0, isAttackerCached) == 0xC8, "Struct_14082d3c0 layout");
static_assert(offsetof(Struct_14082d3c0, cachedAttacker) == 0xD0, "Struct_14082d3c0 layout");
