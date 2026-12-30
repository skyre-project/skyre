// Struct_140ad9980 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 6 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140ad9980 {
    unsigned char _pad_0[0x20];
    void* unk20;                              // 20
    int32_t characterCount;                   // 28  // src: GUESS (confidence: medium) (loop limit over the characters of the world)
    unsigned char _pad_2C[0x4];
    void* unk30;                              // 30
    int32_t unk38;                            // 38
    unsigned char _pad_3C[0xF4];
    int64_t unk130;                           // 130
    int64_t unk138;                           // 138
    void* workingData;                        // 140  // src: GUESS (confidence: medium) (block allocated for one step and freed after it)
    unsigned char _pad_148[0x8];
    void* sharedEventQueue;                   // 150  // src: GUESS (confidence: medium) (stored as shared event queue in every character context)
    char unk158;                              // 158
    char unk159;                              // 159
    unsigned char _pad_15A[0x1];
    char simulationState;                     // 15B  // src: GUESS (confidence: low) (some states skip the step, single step falls back to pause)
    unsigned char _pad_15C[0x4];
};

static_assert(sizeof(Struct_140ad9980) == 0x160, "Struct_140ad9980 layout");
static_assert(offsetof(Struct_140ad9980, unk20) == 0x20, "Struct_140ad9980 layout");
static_assert(offsetof(Struct_140ad9980, characterCount) == 0x28, "Struct_140ad9980 layout");
static_assert(offsetof(Struct_140ad9980, unk30) == 0x30, "Struct_140ad9980 layout");
static_assert(offsetof(Struct_140ad9980, unk38) == 0x38, "Struct_140ad9980 layout");
static_assert(offsetof(Struct_140ad9980, unk130) == 0x130, "Struct_140ad9980 layout");
static_assert(offsetof(Struct_140ad9980, unk138) == 0x138, "Struct_140ad9980 layout");
static_assert(offsetof(Struct_140ad9980, workingData) == 0x140, "Struct_140ad9980 layout");
static_assert(offsetof(Struct_140ad9980, sharedEventQueue) == 0x150, "Struct_140ad9980 layout");
static_assert(offsetof(Struct_140ad9980, unk158) == 0x158, "Struct_140ad9980 layout");
static_assert(offsetof(Struct_140ad9980, unk159) == 0x159, "Struct_140ad9980 layout");
static_assert(offsetof(Struct_140ad9980, simulationState) == 0x15B, "Struct_140ad9980 layout");
