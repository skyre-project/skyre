// Struct_140d2b700 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 3 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140d2b700 {
    unsigned char _pad_0[0x10];
    int64_t stackTop;                         // 10  // src: GUESS (confidence: medium) (top of the value stack, gives the argument index)
    int64_t stackPageStart;                   // 18  // src: GUESS (confidence: medium) (subtracted from the stack top, page number added)
    unsigned char _pad_20[0x18];
    uint32_t unk38;                           // 38
    unsigned char _pad_3C[0xAC];
    void* unkE8;                              // E8
    void* stringContext;                      // F0  // src: GUESS (confidence: medium) (passed as the string context to get the event name)
};

static_assert(sizeof(Struct_140d2b700) == 0xF8, "Struct_140d2b700 layout");
static_assert(offsetof(Struct_140d2b700, stackTop) == 0x10, "Struct_140d2b700 layout");
static_assert(offsetof(Struct_140d2b700, stackPageStart) == 0x18, "Struct_140d2b700 layout");
static_assert(offsetof(Struct_140d2b700, unk38) == 0x38, "Struct_140d2b700 layout");
static_assert(offsetof(Struct_140d2b700, unkE8) == 0xE8, "Struct_140d2b700 layout");
static_assert(offsetof(Struct_140d2b700, stringContext) == 0xF0, "Struct_140d2b700 layout");
