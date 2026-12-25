// name: ActorCrimeRecord  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1406827e0
// ActorCrimeRecord -- a plain struct, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 4 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct ActorCrimeRecord {
    unsigned char _pad_0[0x4];
    int32_t unk04;                            // 04  std::int32_t
    uint32_t unk08;                           // 08  std::uint32_t
    uint32_t unk0C;                           // 0C  std::uint32_t
    unsigned char _pad_10[0x8];
    void* unk18;                              // 18
    unsigned char _pad_20[0x2C];
    uint8_t isWitnessed;                      // 4C  std::uint8_t  // src: GUESS (confidence: medium) +0x4C (old: unk4C)
    unsigned char _pad_4D[0x13];
    void* victimActor;                        // 60  // src: GUESS (confidence: medium) +0x60 (old: unk60)
};

static_assert(sizeof(ActorCrimeRecord) == 0x68, "ActorCrimeRecord layout");
static_assert(offsetof(ActorCrimeRecord, unk04) == 0x04, "ActorCrimeRecord layout");
static_assert(offsetof(ActorCrimeRecord, unk08) == 0x08, "ActorCrimeRecord layout");
static_assert(offsetof(ActorCrimeRecord, unk0C) == 0x0C, "ActorCrimeRecord layout");
static_assert(offsetof(ActorCrimeRecord, unk18) == 0x18, "ActorCrimeRecord layout");
static_assert(offsetof(ActorCrimeRecord, isWitnessed) == 0x4C, "ActorCrimeRecord layout");
static_assert(offsetof(ActorCrimeRecord, victimActor) == 0x60, "ActorCrimeRecord layout");
