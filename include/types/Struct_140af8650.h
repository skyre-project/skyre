// Struct_140af8650 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140af8650 {
    unsigned char _pad_0[0x90];
    void* unk90;                              // 90
    unsigned char _pad_98[0x8];
    void* unkA0;                              // A0
    unsigned char _pad_A8[0x48];
    float currentTime;                        // F0  // src: GUESS (confidence: medium) (plus the time step it is compared with the interval start time)
    unsigned char _pad_F4[0xE];
    uint16_t unk102;                          // 102
    unsigned char _pad_104[0x4];
};

static_assert(sizeof(Struct_140af8650) == 0x108, "Struct_140af8650 layout");
static_assert(offsetof(Struct_140af8650, unk90) == 0x90, "Struct_140af8650 layout");
static_assert(offsetof(Struct_140af8650, unkA0) == 0xA0, "Struct_140af8650 layout");
static_assert(offsetof(Struct_140af8650, currentTime) == 0xF0, "Struct_140af8650 layout");
static_assert(offsetof(Struct_140af8650, unk102) == 0x102, "Struct_140af8650 layout");
