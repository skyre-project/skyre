// Struct_140c40020 -- a plain struct without RTTI, found by its use: 2 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 2 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140c40020 {
    void* character;                          // 00  // src: GUESS (confidence: medium) (holder of the behavior graph for the state machine)
    uint64_t rootBehavior;                    // 08  std::uint64_t  // src: GUESS (confidence: medium) (set to the root behavior graph for the call)
    unsigned char _pad_10[0x8];
    uint64_t unk18;                           // 18  std::uint64_t
    unsigned char _pad_20[0x10];
    uint8_t transitionFlags;                  // 30  std::uint8_t  // src: GUESS (confidence: low) (bits set when a state or transition changes)
    unsigned char _pad_31[0x7];
};

static_assert(sizeof(Struct_140c40020) == 0x38, "Struct_140c40020 layout");
static_assert(offsetof(Struct_140c40020, character) == 0x00, "Struct_140c40020 layout");
static_assert(offsetof(Struct_140c40020, rootBehavior) == 0x08, "Struct_140c40020 layout");
static_assert(offsetof(Struct_140c40020, unk18) == 0x18, "Struct_140c40020 layout");
static_assert(offsetof(Struct_140c40020, transitionFlags) == 0x30, "Struct_140c40020 layout");
