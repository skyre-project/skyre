// Struct_14095d040 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_14095d040 {
    unsigned char _pad_0[0x10];
    void* messageText;                        // 10  // src: GUESS (confidence: medium) (buffer allocated for the message the dialog shows)
    uint16_t textLength;                      // 18  // src: GUESS (confidence: medium) (length of the message, zero when nothing fits)
    uint16_t textCapacity;                    // 1A  // src: GUESS (confidence: medium) (size of the allocated message buffer)
    unsigned char _pad_1C[0x24];
    void* callback;                           // 40  // src: GUESS (confidence: medium) (ref-counted callback stored with the dialog, old one released)
};

static_assert(sizeof(Struct_14095d040) == 0x48, "Struct_14095d040 layout");
static_assert(offsetof(Struct_14095d040, messageText) == 0x10, "Struct_14095d040 layout");
static_assert(offsetof(Struct_14095d040, textLength) == 0x18, "Struct_14095d040 layout");
static_assert(offsetof(Struct_14095d040, textCapacity) == 0x1A, "Struct_14095d040 layout");
static_assert(offsetof(Struct_14095d040, callback) == 0x40, "Struct_14095d040 layout");
