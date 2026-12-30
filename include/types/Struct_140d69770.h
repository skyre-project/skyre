// Struct_140d69770 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 3 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140d69770 {
    unsigned char _pad_0[0x70];
    void* childValues;                        // 70  // src: GUESS (confidence: low) (array of script values whose children the collector visits)
    uint64_t childValueCount;                 // 78  // src: GUESS (confidence: low) (bound of the loop over the script values)
    unsigned char _pad_80[0x50];
    void* unkD0;                              // D0
};

static_assert(sizeof(Struct_140d69770) == 0xD8, "Struct_140d69770 layout");
static_assert(offsetof(Struct_140d69770, childValues) == 0x70, "Struct_140d69770 layout");
static_assert(offsetof(Struct_140d69770, childValueCount) == 0x78, "Struct_140d69770 layout");
static_assert(offsetof(Struct_140d69770, unkD0) == 0xD0, "Struct_140d69770 layout");
