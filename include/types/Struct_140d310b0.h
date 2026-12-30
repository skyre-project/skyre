// Struct_140d310b0 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140d310b0 {
    unsigned char _pad_0[0xB8];
    void* unkB8;                              // B8
    void* playNext;                           // C0  // src: GUESS (confidence: medium) (link to the next sprite in the play list)
    unsigned char _pad_C8[0x20];
    uint32_t unkE8;                           // E8
    unsigned char _pad_EC[0x4];
};

static_assert(sizeof(Struct_140d310b0) == 0xF0, "Struct_140d310b0 layout");
static_assert(offsetof(Struct_140d310b0, unkB8) == 0xB8, "Struct_140d310b0 layout");
static_assert(offsetof(Struct_140d310b0, playNext) == 0xC0, "Struct_140d310b0 layout");
static_assert(offsetof(Struct_140d310b0, unkE8) == 0xE8, "Struct_140d310b0 layout");
