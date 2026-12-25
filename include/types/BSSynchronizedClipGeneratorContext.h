// name: BSSynchronizedClipGeneratorContext  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140bb0c80
// BSSynchronizedClipGeneratorContext -- a plain struct, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 3 functions, 5 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct BSSynchronizedClipGeneratorContext {
    void* vtable;                             // 00  // src: GUESS (confidence: medium) +0x0 (old: unk00)
    unsigned char _pad_8[0x10];
    void* syncClipState;                      // 18  // src: GUESS (confidence: medium) +0x18 (old: unk18)
};

static_assert(sizeof(BSSynchronizedClipGeneratorContext) == 0x20, "BSSynchronizedClipGeneratorContext layout");
static_assert(offsetof(BSSynchronizedClipGeneratorContext, vtable) == 0x00, "BSSynchronizedClipGeneratorContext layout");
static_assert(offsetof(BSSynchronizedClipGeneratorContext, syncClipState) == 0x18, "BSSynchronizedClipGeneratorContext layout");
