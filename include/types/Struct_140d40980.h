// Struct_140d40980 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 3 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140d40980 {
    int64_t unk00;                            // 00
    int32_t unk08;                            // 08
    unsigned char _pad_C[0x4];
    void* character;                          // 10  // src: GUESS (confidence: medium) (ref-counted target the queued action is run on)
    void* actionBuffer;                       // 18  // src: GUESS (confidence: medium) (ref-counted buffer given to the target for the first type)
    unsigned char _pad_20[0x10];
    void* function;                           // 30  // src: GUESS (confidence: medium) (function reference handed over with the arguments)
    void* localFrame;                         // 38  // src: GUESS (confidence: medium) (ref-counted frame that belongs to the function reference)
    char weakRefFlags;                        // 40  // src: GUESS (confidence: medium) (set bits mean the function or frame is not released)
    unsigned char _pad_41[0x7];
    int64_t unk48;                            // 48
};

static_assert(sizeof(Struct_140d40980) == 0x50, "Struct_140d40980 layout");
static_assert(offsetof(Struct_140d40980, unk00) == 0x00, "Struct_140d40980 layout");
static_assert(offsetof(Struct_140d40980, unk08) == 0x08, "Struct_140d40980 layout");
static_assert(offsetof(Struct_140d40980, character) == 0x10, "Struct_140d40980 layout");
static_assert(offsetof(Struct_140d40980, actionBuffer) == 0x18, "Struct_140d40980 layout");
static_assert(offsetof(Struct_140d40980, function) == 0x30, "Struct_140d40980 layout");
static_assert(offsetof(Struct_140d40980, localFrame) == 0x38, "Struct_140d40980 layout");
static_assert(offsetof(Struct_140d40980, weakRefFlags) == 0x40, "Struct_140d40980 layout");
static_assert(offsetof(Struct_140d40980, unk48) == 0x48, "Struct_140d40980 layout");
