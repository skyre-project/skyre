// Struct_1406f5f90 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 7 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 7 functions, 21 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct Struct_1402474c0;

struct Struct_1406f5f90 {
    unsigned char _pad_0[0xC];
    uint32_t stateAndRefCount;                // 0C  std::uint32_t  // src: GUESS (confidence: medium) (low bits count references, high bits hold load state)
    unsigned char _pad_10[0x18];
    Struct_1402474c0* lipAnim;                // 28  (retail code: Struct_1402474c0)  // src: GUESS (confidence: medium) (lip animation loaded and released by the entry)
};

static_assert(sizeof(Struct_1406f5f90) == 0x30, "Struct_1406f5f90 layout");
static_assert(offsetof(Struct_1406f5f90, stateAndRefCount) == 0x0C, "Struct_1406f5f90 layout");
static_assert(offsetof(Struct_1406f5f90, lipAnim) == 0x28, "Struct_1406f5f90 layout");
