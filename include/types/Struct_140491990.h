// Struct_140491990 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140491990 {
    unsigned char _pad_0[0x8];
    void* location;                           // 08  // src: GUESS (confidence: medium) (world location checked for validity and travelled to)
    void* unk10;                              // 10
    void* travelState;                        // 18  // src: GUESS (confidence: medium) (travel execution state created and started with the location)
    void* wantedObject;                       // 20  // src: GUESS (confidence: medium) (weapon form the actor must have and equip)
    int32_t wantedObjectType;                 // 28  std::int32_t  // src: GUESS (confidence: medium) (object type used when no exact form is given)
    uint32_t targetHandle;                    // 2C  std::uint32_t  // src: GUESS (confidence: medium) (reference handle resolved to the target)
    int32_t state;                            // 30  std::int32_t  // src: GUESS (confidence: medium) (step number of the use weapon procedure)
    int16_t shotsPerBurst;                    // 34  std::int16_t  // src: GUESS (confidence: medium) (shots wanted before a burst counts as finished)
    uint16_t unk36;                           // 36  std::uint16_t
    int16_t burstCount;                       // 38  std::int16_t  // src: GUESS (confidence: medium) (finished bursts, compared with the burst limit)
    unsigned char _pad_3A[0x2];
    float stateTimer;                         // 3C  // src: GUESS (confidence: medium) (seconds left, reduced by frame time, set from timeouts)
};

static_assert(sizeof(Struct_140491990) == 0x40, "Struct_140491990 layout");
static_assert(offsetof(Struct_140491990, location) == 0x08, "Struct_140491990 layout");
static_assert(offsetof(Struct_140491990, unk10) == 0x10, "Struct_140491990 layout");
static_assert(offsetof(Struct_140491990, travelState) == 0x18, "Struct_140491990 layout");
static_assert(offsetof(Struct_140491990, wantedObject) == 0x20, "Struct_140491990 layout");
static_assert(offsetof(Struct_140491990, wantedObjectType) == 0x28, "Struct_140491990 layout");
static_assert(offsetof(Struct_140491990, targetHandle) == 0x2C, "Struct_140491990 layout");
static_assert(offsetof(Struct_140491990, state) == 0x30, "Struct_140491990 layout");
static_assert(offsetof(Struct_140491990, shotsPerBurst) == 0x34, "Struct_140491990 layout");
static_assert(offsetof(Struct_140491990, unk36) == 0x36, "Struct_140491990 layout");
static_assert(offsetof(Struct_140491990, burstCount) == 0x38, "Struct_140491990 layout");
static_assert(offsetof(Struct_140491990, stateTimer) == 0x3C, "Struct_140491990 layout");
