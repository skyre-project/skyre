// Struct_1409254b0 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_1409254b0 {
    unsigned char _pad_0[0x18];
    void* unk18;                              // 18
    unsigned char _pad_20[0xC0];
    void* unkE0;                              // E0
    uint32_t unkE8;                           // E8
    unsigned char _pad_EC[0x4];
    int64_t unkF0;                            // F0
    unsigned char _pad_F8[0x8];
    void* ingredients;                        // 100  // src: GUESS (confidence: medium) (array of ingredient slots with a selected mark)
    unsigned char _pad_108[0x8];
    uint32_t ingredientCount;                 // 110  // src: GUESS (confidence: medium) (upper limit of the ingredient index)
    unsigned char _pad_114[0x4];
    int32_t unk118;                           // 118
    unsigned char _pad_11C[0x4];
    void* unk120;                             // 120
    unsigned char _pad_128[0x8];
    uint32_t selectedCount;                   // 130  // src: GUESS (confidence: medium) (number of selected ingredients)
    unsigned char _pad_134[0x54];
    uint32_t unk188;                          // 188
    unsigned char _pad_18C[0x4];
};

static_assert(sizeof(Struct_1409254b0) == 0x190, "Struct_1409254b0 layout");
static_assert(offsetof(Struct_1409254b0, unk18) == 0x18, "Struct_1409254b0 layout");
static_assert(offsetof(Struct_1409254b0, unkE0) == 0xE0, "Struct_1409254b0 layout");
static_assert(offsetof(Struct_1409254b0, unkE8) == 0xE8, "Struct_1409254b0 layout");
static_assert(offsetof(Struct_1409254b0, unkF0) == 0xF0, "Struct_1409254b0 layout");
static_assert(offsetof(Struct_1409254b0, ingredients) == 0x100, "Struct_1409254b0 layout");
static_assert(offsetof(Struct_1409254b0, ingredientCount) == 0x110, "Struct_1409254b0 layout");
static_assert(offsetof(Struct_1409254b0, unk118) == 0x118, "Struct_1409254b0 layout");
static_assert(offsetof(Struct_1409254b0, unk120) == 0x120, "Struct_1409254b0 layout");
static_assert(offsetof(Struct_1409254b0, selectedCount) == 0x130, "Struct_1409254b0 layout");
static_assert(offsetof(Struct_1409254b0, unk188) == 0x188, "Struct_1409254b0 layout");
