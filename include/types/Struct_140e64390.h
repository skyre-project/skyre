// Struct_140e64390 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140e64390 {
    unsigned char _pad_0[0x28];
    uint32_t pathCount;                       // 28  // src: GUESS (confidence: medium) (bound of the loops over the shape paths)
    unsigned char _pad_2C[0x14];
    void* pathPages;                          // 40  // src: GUESS (confidence: medium) (table of pages with 64 path records each)
    unsigned char _pad_48[0x20];
    uint8_t unk68;                            // 68
    unsigned char _pad_69[0x7];
};

static_assert(sizeof(Struct_140e64390) == 0x70, "Struct_140e64390 layout");
static_assert(offsetof(Struct_140e64390, pathCount) == 0x28, "Struct_140e64390 layout");
static_assert(offsetof(Struct_140e64390, pathPages) == 0x40, "Struct_140e64390 layout");
static_assert(offsetof(Struct_140e64390, unk68) == 0x68, "Struct_140e64390 layout");
