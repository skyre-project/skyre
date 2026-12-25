// name: HavokSerializeContext  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_141091460
// HavokSerializeContext -- a plain struct, found by its use: the same objects reach
// variables of 5 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 5 functions, 5 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct Struct_1410cfe30;

struct HavokSerializeContext {
    unsigned char _pad_0[0x2A0];
    Struct_1410cfe30* stream;                 // 2A0  // src: GUESS (confidence: medium) +0x2A0 (old: unk2A0)
};

static_assert(sizeof(HavokSerializeContext) == 0x2A8, "HavokSerializeContext layout");
static_assert(offsetof(HavokSerializeContext, stream) == 0x2A0, "HavokSerializeContext layout");
