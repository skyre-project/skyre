// name: UnlinkedPropertyData  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1414db4f0
// UnlinkedPropertyData -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct UnlinkedPropertyData {
    uint32_t permissions;                     // 00  std::uint32_t  // src: GUESS (confidence: high) (swapped with the field the Property constructor sets to 3, its permissions)
    unsigned char _pad_4[0xC];
    void* getFunction;                        // 10  // src: GUESS (confidence: high) (swapped with the other property's getFunction)
    void* setFunction;                        // 18  // src: GUESS (confidence: high) (swapped with the other property's setFunction)
    unsigned char _pad_20[0x10];
    uint32_t userFlags;                       // 30  std::uint32_t  // src: GUESS (confidence: medium) (cleared with the property and swapped as its user flags word)
    unsigned char _pad_34[0x4];
};

static_assert(sizeof(UnlinkedPropertyData) == 0x38, "UnlinkedPropertyData layout");
static_assert(offsetof(UnlinkedPropertyData, permissions) == 0x00, "UnlinkedPropertyData layout");
static_assert(offsetof(UnlinkedPropertyData, getFunction) == 0x10, "UnlinkedPropertyData layout");
static_assert(offsetof(UnlinkedPropertyData, setFunction) == 0x18, "UnlinkedPropertyData layout");
static_assert(offsetof(UnlinkedPropertyData, userFlags) == 0x30, "UnlinkedPropertyData layout");
