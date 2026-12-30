// Struct_140af4600 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 4 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140af4600 {
    unsigned char _pad_0[0x98];
    void* unk98;                              // 98
    void* unkA0;                              // A0
    unsigned char _pad_A8[0x8];
    void* unkB0;                              // B0
    unsigned char _pad_B8[0x76];
    uint8_t hasStateChanged;                  // 12E  // src: GUESS (confidence: low) (set on the graph whenever a state machine changes state)
    unsigned char _pad_12F[0x1];
};

static_assert(sizeof(Struct_140af4600) == 0x130, "Struct_140af4600 layout");
static_assert(offsetof(Struct_140af4600, unk98) == 0x98, "Struct_140af4600 layout");
static_assert(offsetof(Struct_140af4600, unkA0) == 0xA0, "Struct_140af4600 layout");
static_assert(offsetof(Struct_140af4600, unkB0) == 0xB0, "Struct_140af4600 layout");
static_assert(offsetof(Struct_140af4600, hasStateChanged) == 0x12E, "Struct_140af4600 layout");
