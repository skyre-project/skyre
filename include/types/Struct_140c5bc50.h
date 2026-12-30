// Struct_140c5bc50 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 4 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140c5bc50 {
    uint64_t unk00;                           // 00
    unsigned char _pad_8[0x8];
    int32_t unk10;                            // 10
    unsigned char _pad_14[0xC];
    void* subclasses;                         // 20  // src: GUESS (confidence: medium) (multi map entries from a class to its derived classes)
    uint32_t unk28;                           // 28
    int32_t subclassCapacity;                 // 2C  // src: GUESS (confidence: medium) (capacity and flags of the derived class entries)
    uint64_t subclassIndexMap;                // 30  // src: GUESS (confidence: medium) (hash map of the derived class multi map)
    uint32_t unk38;                           // 38
    unsigned char _pad_3C[0xC];
    void* rootObject;                         // 48  // src: GUESS (confidence: low) (set once to the first object created)
    void* objectsByClass;                     // 50  // src: GUESS (confidence: medium) (multi map entries from a class to its tracked objects)
    int32_t objectsByClassCount;              // 58  // src: GUESS (confidence: medium) (size of the tracked object entries)
    int32_t objectsByClassCapacity;           // 5C  // src: GUESS (confidence: medium) (capacity and flags of the tracked object entries)
    uint64_t objectsByClassMap;               // 60  // src: GUESS (confidence: medium) (hash map of the tracked object multi map)
    uint32_t unk68;                           // 68
    unsigned char _pad_6C[0x3C];
    void* arraysByClass;                      // A8  // src: GUESS (confidence: medium) (multi map entries from a class to tracked object arrays)
    uint32_t unkB0;                           // B0
    int32_t arraysByClassCapacity;            // B4  // src: GUESS (confidence: medium) (capacity and flags of the tracked array entries)
    uint64_t arraysByClassMap;                // B8  // src: GUESS (confidence: medium) (hash map of the tracked array multi map)
    uint32_t unkC0;                           // C0
    unsigned char _pad_C4[0x4];
};

static_assert(sizeof(Struct_140c5bc50) == 0xC8, "Struct_140c5bc50 layout");
static_assert(offsetof(Struct_140c5bc50, unk00) == 0x00, "Struct_140c5bc50 layout");
static_assert(offsetof(Struct_140c5bc50, unk10) == 0x10, "Struct_140c5bc50 layout");
static_assert(offsetof(Struct_140c5bc50, subclasses) == 0x20, "Struct_140c5bc50 layout");
static_assert(offsetof(Struct_140c5bc50, unk28) == 0x28, "Struct_140c5bc50 layout");
static_assert(offsetof(Struct_140c5bc50, subclassCapacity) == 0x2C, "Struct_140c5bc50 layout");
static_assert(offsetof(Struct_140c5bc50, subclassIndexMap) == 0x30, "Struct_140c5bc50 layout");
static_assert(offsetof(Struct_140c5bc50, unk38) == 0x38, "Struct_140c5bc50 layout");
static_assert(offsetof(Struct_140c5bc50, rootObject) == 0x48, "Struct_140c5bc50 layout");
static_assert(offsetof(Struct_140c5bc50, objectsByClass) == 0x50, "Struct_140c5bc50 layout");
static_assert(offsetof(Struct_140c5bc50, objectsByClassCount) == 0x58, "Struct_140c5bc50 layout");
static_assert(offsetof(Struct_140c5bc50, objectsByClassCapacity) == 0x5C, "Struct_140c5bc50 layout");
static_assert(offsetof(Struct_140c5bc50, objectsByClassMap) == 0x60, "Struct_140c5bc50 layout");
static_assert(offsetof(Struct_140c5bc50, unk68) == 0x68, "Struct_140c5bc50 layout");
static_assert(offsetof(Struct_140c5bc50, arraysByClass) == 0xA8, "Struct_140c5bc50 layout");
static_assert(offsetof(Struct_140c5bc50, unkB0) == 0xB0, "Struct_140c5bc50 layout");
static_assert(offsetof(Struct_140c5bc50, arraysByClassCapacity) == 0xB4, "Struct_140c5bc50 layout");
static_assert(offsetof(Struct_140c5bc50, arraysByClassMap) == 0xB8, "Struct_140c5bc50 layout");
static_assert(offsetof(Struct_140c5bc50, unkC0) == 0xC0, "Struct_140c5bc50 layout");
