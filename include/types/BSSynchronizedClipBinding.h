// name: BSSynchronizedClipBinding  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140bb0e80
// BSSynchronizedClipBinding -- a plain struct, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 3 functions, 5 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct BSSynchronizedClipBinding {
    unsigned char _pad_0[0x14];
    float timeRemaining;                      // 14  // src: GUESS (confidence: medium) +0x14 (old: unk14)
    unsigned char _pad_18[0x10];
    void* clipGenerator;                      // 28  // src: GUESS (confidence: medium) +0x28 (old: unk28)
    int32_t state;                            // 30  std::int32_t  // src: GUESS (confidence: medium) +0x30 (old: unk30)
    unsigned char _pad_34[0x4];
};

static_assert(sizeof(BSSynchronizedClipBinding) == 0x38, "BSSynchronizedClipBinding layout");
static_assert(offsetof(BSSynchronizedClipBinding, timeRemaining) == 0x14, "BSSynchronizedClipBinding layout");
static_assert(offsetof(BSSynchronizedClipBinding, clipGenerator) == 0x28, "BSSynchronizedClipBinding layout");
static_assert(offsetof(BSSynchronizedClipBinding, state) == 0x30, "BSSynchronizedClipBinding layout");
