// Struct_140ad2300 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 4 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140ad2300 {
    unsigned char _pad_0[0x10];
    void* legs;                               // 10  // src: GUESS (confidence: medium) (array of 96-byte leg records with bone indices)
    int32_t unk18;                            // 18
    unsigned char _pad_1C[0x10];
    float verticalOffset;                     // 2C  // src: GUESS (confidence: medium) (height added to the root along the up direction)
    uint32_t unk30;                           // 30
    unsigned char _pad_34[0xD];
    uint8_t unk41;                            // 41
    char unk42;                               // 42
    unsigned char _pad_43[0x5];
};

static_assert(sizeof(Struct_140ad2300) == 0x48, "Struct_140ad2300 layout");
static_assert(offsetof(Struct_140ad2300, legs) == 0x10, "Struct_140ad2300 layout");
static_assert(offsetof(Struct_140ad2300, unk18) == 0x18, "Struct_140ad2300 layout");
static_assert(offsetof(Struct_140ad2300, verticalOffset) == 0x2C, "Struct_140ad2300 layout");
static_assert(offsetof(Struct_140ad2300, unk30) == 0x30, "Struct_140ad2300 layout");
static_assert(offsetof(Struct_140ad2300, unk41) == 0x41, "Struct_140ad2300 layout");
static_assert(offsetof(Struct_140ad2300, unk42) == 0x42, "Struct_140ad2300 layout");
