// Struct_140827b50 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 6 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 6 functions, 7 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140827b50 {
    unsigned char _pad_0[0x28];
    uint32_t attackerHandle;                  // 28  std::uint32_t  // src: GUESS (confidence: medium) (handle resolved to the attacker when none is cached)
    unsigned char _pad_2C[0xC];
    void* unk38;                              // 38
    unsigned char _pad_40[0x88];
    int32_t isAttackerCached;                 // C8  std::int32_t  // src: GUESS (confidence: medium) (decides between the cached pointer and the handle)
    unsigned char _pad_CC[0x4];
    void* cachedAttacker;                     // D0  // src: GUESS (confidence: medium) (attacker pointer used without resolving the handle)
};

static_assert(sizeof(Struct_140827b50) == 0xD8, "Struct_140827b50 layout");
static_assert(offsetof(Struct_140827b50, attackerHandle) == 0x28, "Struct_140827b50 layout");
static_assert(offsetof(Struct_140827b50, unk38) == 0x38, "Struct_140827b50 layout");
static_assert(offsetof(Struct_140827b50, isAttackerCached) == 0xC8, "Struct_140827b50 layout");
static_assert(offsetof(Struct_140827b50, cachedAttacker) == 0xD0, "Struct_140827b50 layout");
