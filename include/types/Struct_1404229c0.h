// Struct_1404229c0 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_1404229c0 {
    unsigned char _pad_0[0x4];
    int32_t capacity;                         // 04  // src: GUESS (confidence: medium) (bucket number, minus one gives the mask)
    int32_t freeCount;                        // 08  // src: GUESS (confidence: medium) (lowered for each inserted entry)
    uint32_t lastFree;                        // 0C  // src: GUESS (confidence: medium) (position where search for a free entry goes on)
    void* sentinel;                           // 10  // src: GUESS (confidence: medium) (end marker that stops the chain walk)
    unsigned char _pad_18[0x300];
    void* entries;                            // 318  // src: GUESS (confidence: medium) (base of the hash entries)
};

static_assert(sizeof(Struct_1404229c0) == 0x320, "Struct_1404229c0 layout");
static_assert(offsetof(Struct_1404229c0, capacity) == 0x04, "Struct_1404229c0 layout");
static_assert(offsetof(Struct_1404229c0, freeCount) == 0x08, "Struct_1404229c0 layout");
static_assert(offsetof(Struct_1404229c0, lastFree) == 0x0C, "Struct_1404229c0 layout");
static_assert(offsetof(Struct_1404229c0, sentinel) == 0x10, "Struct_1404229c0 layout");
static_assert(offsetof(Struct_1404229c0, entries) == 0x318, "Struct_1404229c0 layout");
