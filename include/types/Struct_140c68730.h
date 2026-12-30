// Struct_140c68730 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 6 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140c68730 {
    int32_t version;                          // 00  // src: GUESS (confidence: medium) (file version read from the tag, compared with two)
    unsigned char _pad_4[0x24];
    void* objectFactory;                      // 28  // src: GUESS (confidence: medium) (its functions create classes, objects and arrays)
    unsigned char _pad_30[0x8];
    void* dataClasses;                        // 38  // src: GUESS (confidence: medium) (classes read so far, looked up by index)
    unsigned char _pad_40[0x18];
    int32_t unk58;                            // 58
    unsigned char _pad_5C[0x4];
    void* dataObjects;                        // 60  // src: GUESS (confidence: medium) (objects read so far, looked up by index, appended)
    int32_t dataObjectCount;                  // 68  // src: GUESS (confidence: medium) (append index of the objects read so far)
    uint32_t unk6C;                           // 6C
    void* forwardReferences;                  // 70  // src: GUESS (confidence: medium) (map from object index to references waiting for that object)
    unsigned char _pad_78[0x4];
    int32_t unk7C;                            // 7C
};

static_assert(sizeof(Struct_140c68730) == 0x80, "Struct_140c68730 layout");
static_assert(offsetof(Struct_140c68730, version) == 0x00, "Struct_140c68730 layout");
static_assert(offsetof(Struct_140c68730, objectFactory) == 0x28, "Struct_140c68730 layout");
static_assert(offsetof(Struct_140c68730, dataClasses) == 0x38, "Struct_140c68730 layout");
static_assert(offsetof(Struct_140c68730, unk58) == 0x58, "Struct_140c68730 layout");
static_assert(offsetof(Struct_140c68730, dataObjects) == 0x60, "Struct_140c68730 layout");
static_assert(offsetof(Struct_140c68730, dataObjectCount) == 0x68, "Struct_140c68730 layout");
static_assert(offsetof(Struct_140c68730, unk6C) == 0x6C, "Struct_140c68730 layout");
static_assert(offsetof(Struct_140c68730, forwardReferences) == 0x70, "Struct_140c68730 layout");
static_assert(offsetof(Struct_140c68730, unk7C) == 0x7C, "Struct_140c68730 layout");
