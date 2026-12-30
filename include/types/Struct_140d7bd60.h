// Struct_140d7bd60 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 9 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140d7bd60 {
    unsigned char _pad_0[0x8];
    int64_t unk08;                            // 08
    unsigned char _pad_10[0x28];
    void* unk38;                              // 38
    void* imageHeap;                          // 40  // src: GUESS (confidence: medium) (heap for images, created on first use)
    unsigned char _pad_48[0x10];
    float unk58;                              // 58
    float unk5C;                              // 5C
    float unk60;                              // 60
    float unk64;                              // 64
    unsigned char _pad_68[0x60];
    void* unkC8;                              // C8
    uint32_t unkD0;                           // D0
    int32_t unkD4;                            // D4
    uint32_t unkD8;                           // D8
    char unkDC;                               // DC
    unsigned char _pad_DD[0xB];
    void* unkE8;                              // E8
    unsigned char _pad_F0[0x10];
    uint64_t unk100;                          // 100
};

static_assert(sizeof(Struct_140d7bd60) == 0x108, "Struct_140d7bd60 layout");
static_assert(offsetof(Struct_140d7bd60, unk08) == 0x08, "Struct_140d7bd60 layout");
static_assert(offsetof(Struct_140d7bd60, unk38) == 0x38, "Struct_140d7bd60 layout");
static_assert(offsetof(Struct_140d7bd60, imageHeap) == 0x40, "Struct_140d7bd60 layout");
static_assert(offsetof(Struct_140d7bd60, unk58) == 0x58, "Struct_140d7bd60 layout");
static_assert(offsetof(Struct_140d7bd60, unk5C) == 0x5C, "Struct_140d7bd60 layout");
static_assert(offsetof(Struct_140d7bd60, unk60) == 0x60, "Struct_140d7bd60 layout");
static_assert(offsetof(Struct_140d7bd60, unk64) == 0x64, "Struct_140d7bd60 layout");
static_assert(offsetof(Struct_140d7bd60, unkC8) == 0xC8, "Struct_140d7bd60 layout");
static_assert(offsetof(Struct_140d7bd60, unkD0) == 0xD0, "Struct_140d7bd60 layout");
static_assert(offsetof(Struct_140d7bd60, unkD4) == 0xD4, "Struct_140d7bd60 layout");
static_assert(offsetof(Struct_140d7bd60, unkD8) == 0xD8, "Struct_140d7bd60 layout");
static_assert(offsetof(Struct_140d7bd60, unkDC) == 0xDC, "Struct_140d7bd60 layout");
static_assert(offsetof(Struct_140d7bd60, unkE8) == 0xE8, "Struct_140d7bd60 layout");
static_assert(offsetof(Struct_140d7bd60, unk100) == 0x100, "Struct_140d7bd60 layout");
