// Struct_14127e770 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 5 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 5 functions, 5 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14127e770 {
    unsigned char _pad_0[0x8];
    unsigned char callable[8];                // 08  // src: GUESS (confidence: medium) (pointer to the stored callable)
    void* destroyFunction;                    // 10  // src: GUESS (confidence: medium) (called to free the stored callable)
    unsigned char inlineStorage[96];          // 18  // src: GUESS (confidence: medium) (callable stored in place when it is small)
    unsigned char params[1104];               // 78  // src: GUESS (confidence: medium) (callback parameters moved to the new callback)
    char unk4C8;                              // 4C8
    unsigned char _pad_4C9[0x7];
};

static_assert(sizeof(Struct_14127e770) == 0x4D0, "Struct_14127e770 layout");
static_assert(offsetof(Struct_14127e770, callable) == 0x08, "Struct_14127e770 layout");
static_assert(offsetof(Struct_14127e770, destroyFunction) == 0x10, "Struct_14127e770 layout");
static_assert(offsetof(Struct_14127e770, inlineStorage) == 0x18, "Struct_14127e770 layout");
static_assert(offsetof(Struct_14127e770, params) == 0x78, "Struct_14127e770 layout");
static_assert(offsetof(Struct_14127e770, unk4C8) == 0x4C8, "Struct_14127e770 layout");
