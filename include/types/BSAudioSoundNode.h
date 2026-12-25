// name: BSAudioSoundNode  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140ccd950
// BSAudioSoundNode -- a plain struct, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 3 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct BSAudioSoundNode {
    int32_t handle;                           // 00  std::int32_t  // src: GUESS (confidence: medium) +0x0 (old: unk00)
    unsigned char _pad_4[0x8];
    uint32_t unk0C;                           // 0C  std::uint32_t  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    unsigned char _pad_10[0x4];
    uint8_t isPlaying;                        // 14  std::uint8_t  // src: GUESS (confidence: medium) +0x14 (old: unk14)
    unsigned char _pad_15[0x3];
    int32_t state;                            // 18  std::int32_t  // src: GUESS (confidence: medium) +0x18 (old: unk18)
    unsigned char _pad_1C[0x4];
    BSAudioSoundNode* next;                   // 20  // src: GUESS (confidence: medium) +0x20 (old: unk20)
};

static_assert(sizeof(BSAudioSoundNode) == 0x28, "BSAudioSoundNode layout");
static_assert(offsetof(BSAudioSoundNode, handle) == 0x00, "BSAudioSoundNode layout");
static_assert(offsetof(BSAudioSoundNode, unk0C) == 0x0C, "BSAudioSoundNode layout");
static_assert(offsetof(BSAudioSoundNode, isPlaying) == 0x14, "BSAudioSoundNode layout");
static_assert(offsetof(BSAudioSoundNode, state) == 0x18, "BSAudioSoundNode layout");
static_assert(offsetof(BSAudioSoundNode, next) == 0x20, "BSAudioSoundNode layout");
