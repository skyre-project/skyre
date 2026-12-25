// name: ActivateTextBuffer  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140189740
// ActivateTextBuffer -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 28 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct ActivateTextBuffer {
    char text;                                // 00  // src: GUESS (confidence: medium) +0x0 (old: unk00)
    unsigned char _pad_1[0x7];
};

static_assert(sizeof(ActivateTextBuffer) == 0x8, "ActivateTextBuffer layout");
static_assert(offsetof(ActivateTextBuffer, text) == 0x00, "ActivateTextBuffer layout");
