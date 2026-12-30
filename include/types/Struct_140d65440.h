// Struct_140d65440 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140d65440 {
    void* items;                              // 00  // src: GUESS (confidence: medium) (array storage, freed or grown on reserve)
    int64_t unk08;                            // 08
    uint64_t capacity;                        // 10  // src: GUESS (confidence: medium) (set to zero when the storage is freed)
    int64_t unk18;                            // 18
};

static_assert(sizeof(Struct_140d65440) == 0x20, "Struct_140d65440 layout");
static_assert(offsetof(Struct_140d65440, items) == 0x00, "Struct_140d65440 layout");
static_assert(offsetof(Struct_140d65440, unk08) == 0x08, "Struct_140d65440 layout");
static_assert(offsetof(Struct_140d65440, capacity) == 0x10, "Struct_140d65440 layout");
static_assert(offsetof(Struct_140d65440, unk18) == 0x18, "Struct_140d65440 layout");
