// Struct_140d5b6a0 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140d5b6a0 {
    unsigned char _pad_0[0x30];
    void* prototype;                          // 30  // src: GUESS (confidence: medium) (followed up the prototype chain to find button handlers)
    unsigned char _pad_38[0x38];
    uint16_t unk70;                           // 70
    uint8_t unk72;                            // 72
    unsigned char _pad_73[0x5];
};

static_assert(sizeof(Struct_140d5b6a0) == 0x78, "Struct_140d5b6a0 layout");
static_assert(offsetof(Struct_140d5b6a0, prototype) == 0x30, "Struct_140d5b6a0 layout");
static_assert(offsetof(Struct_140d5b6a0, unk70) == 0x70, "Struct_140d5b6a0 layout");
static_assert(offsetof(Struct_140d5b6a0, unk72) == 0x72, "Struct_140d5b6a0 layout");
