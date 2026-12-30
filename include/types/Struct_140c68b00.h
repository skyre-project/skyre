// Struct_140c68b00 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140c68b00 {
    void* arraySlots;                         // 00  // src: GUESS (confidence: medium) (array elements that wait for the object being read)
    int32_t arraySlotCount;                   // 08  // src: GUESS (confidence: medium) (bound of the loop over the waiting array elements)
    int32_t unk0C;                            // 0C
    void* objectMembers;                      // 10  // src: GUESS (confidence: medium) (object members that wait for the object being read)
    int32_t unk18;                            // 18
    int32_t unk1C;                            // 1C
};

static_assert(sizeof(Struct_140c68b00) == 0x20, "Struct_140c68b00 layout");
static_assert(offsetof(Struct_140c68b00, arraySlots) == 0x00, "Struct_140c68b00 layout");
static_assert(offsetof(Struct_140c68b00, arraySlotCount) == 0x08, "Struct_140c68b00 layout");
static_assert(offsetof(Struct_140c68b00, unk0C) == 0x0C, "Struct_140c68b00 layout");
static_assert(offsetof(Struct_140c68b00, objectMembers) == 0x10, "Struct_140c68b00 layout");
static_assert(offsetof(Struct_140c68b00, unk18) == 0x18, "Struct_140c68b00 layout");
static_assert(offsetof(Struct_140c68b00, unk1C) == 0x1C, "Struct_140c68b00 layout");
