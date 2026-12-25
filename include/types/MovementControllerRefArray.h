// name: MovementControllerRefArray  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_14079ac40
// MovementControllerRefArray -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct MovementControllerRefArray {
    void* data;                               // 00  // src: GUESS (confidence: medium) +0x0 (old: unk00)
    uint32_t capacity;                        // 08  std::uint32_t  // src: GUESS (confidence: medium) +0x8 (old: unk08)
    unsigned char _pad_C[0x4];
    uint32_t size;                            // 10  std::uint32_t  // src: GUESS (confidence: medium) +0x10 (old: unk10)
    unsigned char _pad_14[0x4];
};

static_assert(sizeof(MovementControllerRefArray) == 0x18, "MovementControllerRefArray layout");
static_assert(offsetof(MovementControllerRefArray, data) == 0x00, "MovementControllerRefArray layout");
static_assert(offsetof(MovementControllerRefArray, capacity) == 0x08, "MovementControllerRefArray layout");
static_assert(offsetof(MovementControllerRefArray, size) == 0x10, "MovementControllerRefArray layout");
