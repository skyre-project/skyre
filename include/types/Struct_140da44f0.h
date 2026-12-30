// Struct_140da44f0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 5 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 5 functions, 5 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140da44f0 {
    unsigned char _pad_0[0x90];
    unsigned char constructorRef[24];         // 90  // src: GUESS (confidence: medium) (embedded function reference of the prototype, visited for collection)
    unsigned char classConstructorRef[24];    // A8  // src: GUESS (confidence: low) (second embedded function reference of the prototype, visited for collection)
    char* interfaces;                         // C0  // src: GUESS (confidence: medium) (optional array with count whose members are visited for collection)
};

static_assert(sizeof(Struct_140da44f0) == 0xC8, "Struct_140da44f0 layout");
static_assert(offsetof(Struct_140da44f0, constructorRef) == 0x90, "Struct_140da44f0 layout");
static_assert(offsetof(Struct_140da44f0, classConstructorRef) == 0xA8, "Struct_140da44f0 layout");
static_assert(offsetof(Struct_140da44f0, interfaces) == 0xC0, "Struct_140da44f0 layout");
