// Struct_140cbaa00 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 4 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140cbaa00 {
    void* memberName;                         // 00  // src: GUESS (confidence: medium) (key the data object and its class are searched with)
    unsigned char _pad_8[0x8];
    void* unk10;                              // 10
    uint8_t memberType;                       // 18  // src: GUESS (confidence: medium) (type number compared with fixed type codes)
    uint8_t memberSubtype;                    // 19  // src: GUESS (confidence: medium) (second type number, looked up in the type properties)
    unsigned char _pad_1A[0x2];
    uint16_t memberFlags;                     // 1C  // src: GUESS (confidence: medium) (single bits tested)
    uint16_t unk1E;                           // 1E
};

static_assert(sizeof(Struct_140cbaa00) == 0x20, "Struct_140cbaa00 layout");
static_assert(offsetof(Struct_140cbaa00, memberName) == 0x00, "Struct_140cbaa00 layout");
static_assert(offsetof(Struct_140cbaa00, unk10) == 0x10, "Struct_140cbaa00 layout");
static_assert(offsetof(Struct_140cbaa00, memberType) == 0x18, "Struct_140cbaa00 layout");
static_assert(offsetof(Struct_140cbaa00, memberSubtype) == 0x19, "Struct_140cbaa00 layout");
static_assert(offsetof(Struct_140cbaa00, memberFlags) == 0x1C, "Struct_140cbaa00 layout");
static_assert(offsetof(Struct_140cbaa00, unk1E) == 0x1E, "Struct_140cbaa00 layout");
