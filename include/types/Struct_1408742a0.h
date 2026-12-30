// Struct_1408742a0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1408742a0 {
    unsigned char _pad_0[0x28];
    uint32_t attackerHandle;                  // 28  std::uint32_t  // src: GUESS (confidence: medium) (handle resolved to the attacker when none is cached)
    unsigned char _pad_2C[0x9C];
    int32_t isAttackerCached;                 // C8  std::int32_t  // src: GUESS (confidence: medium) (decides between the cached pointer and the handle)
    unsigned char _pad_CC[0x4];
    void* cachedAttacker;                     // D0  // src: GUESS (confidence: medium) (attacker pointer used without resolving the handle)
};

static_assert(sizeof(Struct_1408742a0) == 0xD8, "Struct_1408742a0 layout");
static_assert(offsetof(Struct_1408742a0, attackerHandle) == 0x28, "Struct_1408742a0 layout");
static_assert(offsetof(Struct_1408742a0, isAttackerCached) == 0xC8, "Struct_1408742a0 layout");
static_assert(offsetof(Struct_1408742a0, cachedAttacker) == 0xD0, "Struct_1408742a0 layout");
