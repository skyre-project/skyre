// Struct_140e05a40 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 5 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140e05a40 {
    unsigned char _pad_0[0x38];
    void* loadTaskData;                       // 38  // src: GUESS (confidence: low) (holds bind heap, path allocator and the resource id counter)
    unsigned char _pad_40[0x308];
    void* unk348;                             // 348
    unsigned char _pad_350[0x98];
    void* overrideStream;                     // 3E8  // src: GUESS (confidence: medium) (stream used instead of the embedded one when set)
};

static_assert(sizeof(Struct_140e05a40) == 0x3F0, "Struct_140e05a40 layout");
static_assert(offsetof(Struct_140e05a40, loadTaskData) == 0x38, "Struct_140e05a40 layout");
static_assert(offsetof(Struct_140e05a40, unk348) == 0x348, "Struct_140e05a40 layout");
static_assert(offsetof(Struct_140e05a40, overrideStream) == 0x3E8, "Struct_140e05a40 layout");
