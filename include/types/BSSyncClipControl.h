// name: BSSyncClipControl  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140bb0910
// BSSyncClipControl -- a plain struct, found by its use: the same objects reach
// variables of 6 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 6 functions, 9 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct BSSynchronizedClipBinding;

struct BSSyncClipControl {
    unsigned char _pad_0[0x10];
    float unk10;                              // 10
    unsigned char _pad_14[0x4];
    BSSynchronizedClipBinding* clipData;      // 18  // src: GUESS (confidence: medium) +0x18 (old: unk18)
    unsigned char _pad_20[0x18];
    BSSyncClipControl* next;                  // 38  // src: GUESS (confidence: medium) +0x38 (old: unk38)
    unsigned char _pad_40[0x5C];
    float timeRemaining;                      // 9C  // src: GUESS (confidence: medium) +0x9C (old: unk9C)
    float unkA0;                              // A0
    unsigned char _pad_A4[0x4];
};

static_assert(sizeof(BSSyncClipControl) == 0xA8, "BSSyncClipControl layout");
static_assert(offsetof(BSSyncClipControl, unk10) == 0x10, "BSSyncClipControl layout");
static_assert(offsetof(BSSyncClipControl, clipData) == 0x18, "BSSyncClipControl layout");
static_assert(offsetof(BSSyncClipControl, next) == 0x38, "BSSyncClipControl layout");
static_assert(offsetof(BSSyncClipControl, timeRemaining) == 0x9C, "BSSyncClipControl layout");
static_assert(offsetof(BSSyncClipControl, unkA0) == 0xA0, "BSSyncClipControl layout");
