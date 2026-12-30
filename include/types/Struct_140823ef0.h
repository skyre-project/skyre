// Struct_140823ef0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 8 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 8 functions, 8 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140823ef0 {
    unsigned char _pad_0[0x28];
    uint32_t actorHandle;                     // 28  std::uint32_t  // src: GUESS (confidence: medium) (handle the acting actor is looked up with if not cached)
    uint32_t unk2C;                           // 2C  std::uint32_t
    unsigned char _pad_30[0x98];
    uint32_t hasCachedActor;                  // C8  std::uint32_t  // src: GUESS (confidence: medium) (nonzero means the stored actor pointer is used directly)
    unsigned char _pad_CC[0x4];
    void* cachedActor;                        // D0  // src: GUESS (confidence: medium) (actor pointer used instead of resolving the handle)
    void* unkD8;                              // D8
};

static_assert(sizeof(Struct_140823ef0) == 0xE0, "Struct_140823ef0 layout");
static_assert(offsetof(Struct_140823ef0, actorHandle) == 0x28, "Struct_140823ef0 layout");
static_assert(offsetof(Struct_140823ef0, unk2C) == 0x2C, "Struct_140823ef0 layout");
static_assert(offsetof(Struct_140823ef0, hasCachedActor) == 0xC8, "Struct_140823ef0 layout");
static_assert(offsetof(Struct_140823ef0, cachedActor) == 0xD0, "Struct_140823ef0 layout");
static_assert(offsetof(Struct_140823ef0, unkD8) == 0xD8, "Struct_140823ef0 layout");
