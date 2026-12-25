// name: NiSweptCollisionEntry  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140f22180
// NiSweptCollisionEntry -- a plain struct, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 3 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct Struct_140f225a0;

struct NiSweptCollisionEntry {
    unsigned char _pad_0[0x40];
    Struct_140f225a0* boundVolume;            // 40  // src: GUESS (confidence: medium) +0x40 (old: unk40)
};

static_assert(sizeof(NiSweptCollisionEntry) == 0x48, "NiSweptCollisionEntry layout");
static_assert(offsetof(NiSweptCollisionEntry, boundVolume) == 0x40, "NiSweptCollisionEntry layout");
