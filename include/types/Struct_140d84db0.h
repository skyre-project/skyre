// Struct_140d84db0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 8 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 8 functions, 8 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140d84db0 {
    unsigned char _pad_0[0x78];
    unsigned char constructorFunction[24];    // 78  // src: GUESS (confidence: low) (first of two function references held by the prototype)
    unsigned char innerConstructor[24];       // 90  // src: GUESS (confidence: low) (second of two function references held by the prototype)
    char* interfaces;                         // A8  // src: GUESS (confidence: low) (array of counted objects walked in garbage collection)
};

static_assert(sizeof(Struct_140d84db0) == 0xB0, "Struct_140d84db0 layout");
static_assert(offsetof(Struct_140d84db0, constructorFunction) == 0x78, "Struct_140d84db0 layout");
static_assert(offsetof(Struct_140d84db0, innerConstructor) == 0x90, "Struct_140d84db0 layout");
static_assert(offsetof(Struct_140d84db0, interfaces) == 0xA8, "Struct_140d84db0 layout");
