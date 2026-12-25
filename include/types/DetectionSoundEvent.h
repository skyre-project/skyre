// name: DetectionSoundEvent  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1406a33b0
// DetectionSoundEvent -- a plain struct, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 3 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct DetectionSoundEvent {
    int32_t soundId;                          // 00  std::int32_t  // src: GUESS (confidence: medium) +0x0 (old: unk00)
    float posX;                               // 04  // src: GUESS (confidence: medium) +0x4 (old: unk04)
    float posY;                               // 08  // src: GUESS (confidence: medium) +0x8 (old: unk08)
    float posZ;                               // 0C  // src: GUESS (confidence: medium) +0xC (old: unk0C)
    unsigned char _pad_10[0x4];
    uint32_t flags;                           // 14  std::uint32_t  // src: GUESS (confidence: medium) +0x14 (old: unk14)
};

static_assert(sizeof(DetectionSoundEvent) == 0x18, "DetectionSoundEvent layout");
static_assert(offsetof(DetectionSoundEvent, soundId) == 0x00, "DetectionSoundEvent layout");
static_assert(offsetof(DetectionSoundEvent, posX) == 0x04, "DetectionSoundEvent layout");
static_assert(offsetof(DetectionSoundEvent, posY) == 0x08, "DetectionSoundEvent layout");
static_assert(offsetof(DetectionSoundEvent, posZ) == 0x0C, "DetectionSoundEvent layout");
static_assert(offsetof(DetectionSoundEvent, flags) == 0x14, "DetectionSoundEvent layout");
