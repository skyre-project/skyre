// Struct_140c6b6c0 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 4 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140c6b6c0 {
    unsigned char _pad_0[0x50];
    uint32_t unk50;                           // 50
    unsigned char _pad_54[0xC];
    uint32_t unk60;                           // 60
    unsigned char _pad_64[0x4];
    void* memberBits;                         // 68  // src: GUESS (confidence: medium) (bytes the packed member bit fields are written into)
    int32_t memberBitsSize;                   // 70  // src: GUESS (confidence: medium) (grows by the packed byte count, start of the next bits)
    int32_t memberBitsCapacity;               // 74  // src: GUESS (confidence: medium) (masked capacity compared with the needed size)
    void* objectDetails;                      // 78  // src: GUESS (confidence: medium) (array indexed by the number found for an object handle)
    int32_t unk80;                            // 80
    unsigned char _pad_84[0x4];
    void* listener;                           // 88  // src: GUESS (confidence: medium) (listener asked for replacement objects, skipped when null)
    unsigned char _pad_90[0x10];
    void* unkA0;                              // A0
};

static_assert(sizeof(Struct_140c6b6c0) == 0xA8, "Struct_140c6b6c0 layout");
static_assert(offsetof(Struct_140c6b6c0, unk50) == 0x50, "Struct_140c6b6c0 layout");
static_assert(offsetof(Struct_140c6b6c0, unk60) == 0x60, "Struct_140c6b6c0 layout");
static_assert(offsetof(Struct_140c6b6c0, memberBits) == 0x68, "Struct_140c6b6c0 layout");
static_assert(offsetof(Struct_140c6b6c0, memberBitsSize) == 0x70, "Struct_140c6b6c0 layout");
static_assert(offsetof(Struct_140c6b6c0, memberBitsCapacity) == 0x74, "Struct_140c6b6c0 layout");
static_assert(offsetof(Struct_140c6b6c0, objectDetails) == 0x78, "Struct_140c6b6c0 layout");
static_assert(offsetof(Struct_140c6b6c0, unk80) == 0x80, "Struct_140c6b6c0 layout");
static_assert(offsetof(Struct_140c6b6c0, listener) == 0x88, "Struct_140c6b6c0 layout");
static_assert(offsetof(Struct_140c6b6c0, unkA0) == 0xA0, "Struct_140c6b6c0 layout");
