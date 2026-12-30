// Struct_1402e6e50 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 6 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 6 functions, 8 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1402e6e50 {
    unsigned char _pad_0[0x18];
    char isVoicePaused;                       // 18  // src: GUESS (confidence: low) (set when dialogue is stopped, cleared when speech goes on)
    unsigned char _pad_19[0x3];
    float subtitleSpeechDelay;                // 1C  // src: GUESS (confidence: medium) (countdown in seconds, minus one when not used)
    uint64_t unk20;                           // 20  std::uint64_t
    uint32_t soundId;                         // 28  std::uint32_t  // src: GUESS (confidence: medium) (first part of the sound handle)
    char assumeSuccess;                       // 2C  // src: GUESS (confidence: medium) (second part of the sound handle)
    unsigned char _pad_2D[0x3];
    int32_t soundState;                       // 30  std::int32_t  // src: GUESS (confidence: medium) (last part of the sound handle)
    unsigned char _pad_34[0x4];
};

static_assert(sizeof(Struct_1402e6e50) == 0x38, "Struct_1402e6e50 layout");
static_assert(offsetof(Struct_1402e6e50, isVoicePaused) == 0x18, "Struct_1402e6e50 layout");
static_assert(offsetof(Struct_1402e6e50, subtitleSpeechDelay) == 0x1C, "Struct_1402e6e50 layout");
static_assert(offsetof(Struct_1402e6e50, unk20) == 0x20, "Struct_1402e6e50 layout");
static_assert(offsetof(Struct_1402e6e50, soundId) == 0x28, "Struct_1402e6e50 layout");
static_assert(offsetof(Struct_1402e6e50, assumeSuccess) == 0x2C, "Struct_1402e6e50 layout");
static_assert(offsetof(Struct_1402e6e50, soundState) == 0x30, "Struct_1402e6e50 layout");
