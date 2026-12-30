// Struct_140e9ff40 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140e9ff40 {
    unsigned char _pad_0[0x2];
    uint16_t unk02;                           // 02
    uint16_t height;                          // 04  // src: GUESS (confidence: medium) (height of the row, used as the slot rectangle height)
    uint16_t remainingWidth;                  // 06  // src: GUESS (confidence: medium) (unused width at the row end, given to the last slot)
    unsigned char _pad_8[0x18];
    void* unk20;                              // 20
};

static_assert(sizeof(Struct_140e9ff40) == 0x28, "Struct_140e9ff40 layout");
static_assert(offsetof(Struct_140e9ff40, unk02) == 0x02, "Struct_140e9ff40 layout");
static_assert(offsetof(Struct_140e9ff40, height) == 0x04, "Struct_140e9ff40 layout");
static_assert(offsetof(Struct_140e9ff40, remainingWidth) == 0x06, "Struct_140e9ff40 layout");
static_assert(offsetof(Struct_140e9ff40, unk20) == 0x20, "Struct_140e9ff40 layout");
