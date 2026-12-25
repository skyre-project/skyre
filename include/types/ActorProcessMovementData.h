// name: ActorProcessMovementData  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1406f6f30
// ActorProcessMovementData -- a plain struct, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 3 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct ActorProcessMovementData {
    unsigned char _pad_0[0x198];
    uint32_t unk198;                          // 198  std::uint32_t
    unsigned char _pad_19C[0x208];
    float movementSpeedOverride;              // 3A4  // src: GUESS (confidence: medium) +0x3A4 (old: unk3A4)
    unsigned char _pad_3A8[0x8];
    float processFloat3B0;                    // 3B0  // src: GUESS (confidence: medium) +0x3B0 (old: unk3B0)
    unsigned char _pad_3B4[0x4];
};

static_assert(sizeof(ActorProcessMovementData) == 0x3B8, "ActorProcessMovementData layout");
static_assert(offsetof(ActorProcessMovementData, unk198) == 0x198, "ActorProcessMovementData layout");
static_assert(offsetof(ActorProcessMovementData, movementSpeedOverride) == 0x3A4, "ActorProcessMovementData layout");
static_assert(offsetof(ActorProcessMovementData, processFloat3B0) == 0x3B0, "ActorProcessMovementData layout");
