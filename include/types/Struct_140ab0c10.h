// Struct_140ab0c10 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 9 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140ab0c10 {
    void* unk00;                              // 00
    void* unk08;                              // 08
    unsigned char _pad_10[0x8];
    uint8_t memberType;                       // 18  // src: GUESS (confidence: medium) (type code of the class member, one value means array)
    uint8_t elementType;                      // 19  // src: GUESS (confidence: medium) (for arrays switched on for the type of the elements)
    unsigned char _pad_1A[0x2];
    uint16_t unk1C;                           // 1C
    uint16_t unk1E;                           // 1E
};

static_assert(sizeof(Struct_140ab0c10) == 0x20, "Struct_140ab0c10 layout");
static_assert(offsetof(Struct_140ab0c10, unk00) == 0x00, "Struct_140ab0c10 layout");
static_assert(offsetof(Struct_140ab0c10, unk08) == 0x08, "Struct_140ab0c10 layout");
static_assert(offsetof(Struct_140ab0c10, memberType) == 0x18, "Struct_140ab0c10 layout");
static_assert(offsetof(Struct_140ab0c10, elementType) == 0x19, "Struct_140ab0c10 layout");
static_assert(offsetof(Struct_140ab0c10, unk1C) == 0x1C, "Struct_140ab0c10 layout");
static_assert(offsetof(Struct_140ab0c10, unk1E) == 0x1E, "Struct_140ab0c10 layout");
