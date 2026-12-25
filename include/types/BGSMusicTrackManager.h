// name: BGSMusicTrackManager  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140327210
// BGSMusicTrackManager -- a plain struct, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 4 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct BGSMusicTrackManager {
    unsigned char _pad_0[0xC];
    uint32_t listenerMapCapacity;             // 0C  std::uint32_t  // src: GUESS (confidence: high) (hash of the key is masked with this minus one to pick a listenerMap bucket)
    unsigned char _pad_10[0x8];
    void* trackTable;                         // 18  // src: GUESS (confidence: medium) +0x18 (old: unk18)
    unsigned char _pad_20[0xC0];
    void* listenerMap;                        // E0  // src: GUESS (confidence: medium) +0xE0 (old: unkE0)
};

static_assert(sizeof(BGSMusicTrackManager) == 0xE8, "BGSMusicTrackManager layout");
static_assert(offsetof(BGSMusicTrackManager, listenerMapCapacity) == 0x0C, "BGSMusicTrackManager layout");
static_assert(offsetof(BGSMusicTrackManager, trackTable) == 0x18, "BGSMusicTrackManager layout");
static_assert(offsetof(BGSMusicTrackManager, listenerMap) == 0xE0, "BGSMusicTrackManager layout");
