// Struct_14110a1b0 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_14110a1b0 {
    unsigned char _pad_0[0x8];
    uint32_t unk08;                           // 08
    int32_t unfinishedJobCount;               // 0C  // src: GUESS (confidence: medium) (lowered by each job, last one cleans up)
    int32_t jobCount;                         // 10  // src: GUESS (confidence: low) (one means no atomic counting is needed)
    unsigned char _pad_14[0x4];
    void* unk18;                              // 18
    unsigned char _pad_20[0x4];
    uint32_t unk24;                           // 24
    unsigned char _pad_28[0x8];
    void* unk30;                              // 30
    unsigned char _pad_38[0x8];
    uint64_t accumulators;                    // 40  // src: GUESS (confidence: medium) (base of the velocity accumulators)
    unsigned char _pad_48[0x30];
    void* entities;                           // 78  // src: GUESS (confidence: medium) (entity pointer list, freed with its count)
    unsigned char _pad_80[0x2];
    uint16_t unk82;                           // 82
    unsigned char _pad_84[0x14];
    void* taskList;                           // 98  // src: GUESS (confidence: low) (linked nodes freed one by one at the end)
    unsigned char _pad_A0[0x8];
    void* callbackConstraints;                // A8  // src: GUESS (confidence: medium) (constraints whose callbacks are fired, then freed)
    int32_t callbackConstraintCount;          // B0  // src: GUESS (confidence: medium) (number of constraints with callbacks)
    unsigned char _pad_B4[0x4];
    void* blockList;                          // B8  // src: GUESS (confidence: low) (second linked list of small blocks freed at the end)
};

static_assert(sizeof(Struct_14110a1b0) == 0xC0, "Struct_14110a1b0 layout");
static_assert(offsetof(Struct_14110a1b0, unk08) == 0x08, "Struct_14110a1b0 layout");
static_assert(offsetof(Struct_14110a1b0, unfinishedJobCount) == 0x0C, "Struct_14110a1b0 layout");
static_assert(offsetof(Struct_14110a1b0, jobCount) == 0x10, "Struct_14110a1b0 layout");
static_assert(offsetof(Struct_14110a1b0, unk18) == 0x18, "Struct_14110a1b0 layout");
static_assert(offsetof(Struct_14110a1b0, unk24) == 0x24, "Struct_14110a1b0 layout");
static_assert(offsetof(Struct_14110a1b0, unk30) == 0x30, "Struct_14110a1b0 layout");
static_assert(offsetof(Struct_14110a1b0, accumulators) == 0x40, "Struct_14110a1b0 layout");
static_assert(offsetof(Struct_14110a1b0, entities) == 0x78, "Struct_14110a1b0 layout");
static_assert(offsetof(Struct_14110a1b0, unk82) == 0x82, "Struct_14110a1b0 layout");
static_assert(offsetof(Struct_14110a1b0, taskList) == 0x98, "Struct_14110a1b0 layout");
static_assert(offsetof(Struct_14110a1b0, callbackConstraints) == 0xA8, "Struct_14110a1b0 layout");
static_assert(offsetof(Struct_14110a1b0, callbackConstraintCount) == 0xB0, "Struct_14110a1b0 layout");
static_assert(offsetof(Struct_14110a1b0, blockList) == 0xB8, "Struct_14110a1b0 layout");
