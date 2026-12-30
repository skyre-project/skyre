// Struct_1404041b0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 5 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 5 functions, 8 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1404041b0 {
    void* contactListeners;                   // 00  // src: GUESS (confidence: medium) (small array the contact listener is added to)
    uint32_t contactListenerCount;            // 08  std::uint32_t  // src: GUESS (confidence: medium) (size of the first small array, starts empty)
    unsigned char _pad_C[0x4];
    void* entityListeners;                    // 10  // src: GUESS (confidence: medium) (small array returned as the entity listeners)
    uint32_t entityListenerCount;             // 18  std::uint32_t  // src: GUESS (confidence: medium) (append index of the entity listener array)
    unsigned char _pad_1C[0x4];
};

static_assert(sizeof(Struct_1404041b0) == 0x20, "Struct_1404041b0 layout");
static_assert(offsetof(Struct_1404041b0, contactListeners) == 0x00, "Struct_1404041b0 layout");
static_assert(offsetof(Struct_1404041b0, contactListenerCount) == 0x08, "Struct_1404041b0 layout");
static_assert(offsetof(Struct_1404041b0, entityListeners) == 0x10, "Struct_1404041b0 layout");
static_assert(offsetof(Struct_1404041b0, entityListenerCount) == 0x18, "Struct_1404041b0 layout");
