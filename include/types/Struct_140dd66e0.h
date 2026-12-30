// Struct_140dd66e0 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 5 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140dd66e0 {
    unsigned char _pad_0[0x20];
    uint8_t unk20;                            // 20
    unsigned char _pad_21[0x7];
    void* unk28;                              // 28
    uint64_t recordCount;                     // 30  // src: GUESS (confidence: medium) (number of button records, sizes the array and limits the loop)
    unsigned char _pad_38[0x20];
    void* unk58;                              // 58
};

static_assert(sizeof(Struct_140dd66e0) == 0x60, "Struct_140dd66e0 layout");
static_assert(offsetof(Struct_140dd66e0, unk20) == 0x20, "Struct_140dd66e0 layout");
static_assert(offsetof(Struct_140dd66e0, unk28) == 0x28, "Struct_140dd66e0 layout");
static_assert(offsetof(Struct_140dd66e0, recordCount) == 0x30, "Struct_140dd66e0 layout");
static_assert(offsetof(Struct_140dd66e0, unk58) == 0x58, "Struct_140dd66e0 layout");
