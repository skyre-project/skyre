// Struct_1410942c0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1410942c0 {
    unsigned char _pad_0[0x13];
    char contactFlags;                        // 13  // src: GUESS (confidence: medium) (bits of the contact, one makes later listeners ignore it)
    unsigned char _pad_14[0x4];
};

static_assert(sizeof(Struct_1410942c0) == 0x18, "Struct_1410942c0 layout");
static_assert(offsetof(Struct_1410942c0, contactFlags) == 0x13, "Struct_1410942c0 layout");
