// Struct_140dddd70 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 6 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140dddd70 {
    unsigned char _pad_0[0x138];
    int64_t filterClassName;                  // 138  // src: GUESS (confidence: medium) (name used to look up and register the filter class)
    unsigned char _pad_140[0x3E0];
    void* heap;                               // 520  // src: GUESS (confidence: medium) (memory heap that allocates the class objects)
    unsigned char _pad_528[0x20];
    void* filtersPackage;                     // 548  // src: GUESS (confidence: medium) (script object where filter classes are registered)
};

static_assert(sizeof(Struct_140dddd70) == 0x550, "Struct_140dddd70 layout");
static_assert(offsetof(Struct_140dddd70, filterClassName) == 0x138, "Struct_140dddd70 layout");
static_assert(offsetof(Struct_140dddd70, heap) == 0x520, "Struct_140dddd70 layout");
static_assert(offsetof(Struct_140dddd70, filtersPackage) == 0x548, "Struct_140dddd70 layout");
