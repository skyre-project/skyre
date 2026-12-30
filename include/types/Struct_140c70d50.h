// Struct_140c70d50 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140c70d50 {
    unsigned char _pad_0[0x10];
    void* unk10;                              // 10
    int32_t unk18;                            // 18
    int32_t unk1C;                            // 1C
    void* unk20;                              // 20
    void* seenObjects;                        // 28  // src: GUESS (confidence: medium) (array of the already seen handles)
    int32_t seenObjectCount;                  // 30  // src: GUESS (confidence: medium) (place where the next seen handle is stored)
    uint32_t unk34;                           // 34
};

static_assert(sizeof(Struct_140c70d50) == 0x38, "Struct_140c70d50 layout");
static_assert(offsetof(Struct_140c70d50, unk10) == 0x10, "Struct_140c70d50 layout");
static_assert(offsetof(Struct_140c70d50, unk18) == 0x18, "Struct_140c70d50 layout");
static_assert(offsetof(Struct_140c70d50, unk1C) == 0x1C, "Struct_140c70d50 layout");
static_assert(offsetof(Struct_140c70d50, unk20) == 0x20, "Struct_140c70d50 layout");
static_assert(offsetof(Struct_140c70d50, seenObjects) == 0x28, "Struct_140c70d50 layout");
static_assert(offsetof(Struct_140c70d50, seenObjectCount) == 0x30, "Struct_140c70d50 layout");
static_assert(offsetof(Struct_140c70d50, unk34) == 0x34, "Struct_140c70d50 layout");
