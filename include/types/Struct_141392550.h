// Struct_141392550 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 4 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_141392550 {
    unsigned char _pad_0[0x8];
    void* payload;                            // 08  // src: GUESS (confidence: medium) (passed to the stored free function on teardown)
    unsigned char payloadDeleter[104];        // 10  // src: GUESS (confidence: medium) (starts with the function that frees the payload)
    unsigned char message[8];                 // 78  // src: GUESS (confidence: medium) (embedded received message or response, destroyed first)
};

static_assert(sizeof(Struct_141392550) == 0x80, "Struct_141392550 layout");
static_assert(offsetof(Struct_141392550, payload) == 0x08, "Struct_141392550 layout");
static_assert(offsetof(Struct_141392550, payloadDeleter) == 0x10, "Struct_141392550 layout");
static_assert(offsetof(Struct_141392550, message) == 0x78, "Struct_141392550 layout");
