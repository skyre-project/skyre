// Struct_140508860 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 6 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 6 functions, 8 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140508860 {
    uint32_t unk00;                           // 00  std::uint32_t
    unsigned char _pad_4[0x8];
    uint32_t stateAndRefCount;                // 0C  std::uint32_t  // src: GUESS (confidence: medium) (state in the top bits, changed with atomic exchange)
    uint64_t loadJob;                         // 10  std::uint64_t  // src: GUESS (confidence: medium) (work block taken and cleared when the job finishes)
    unsigned char _pad_18[0x8];
    void* stream;                             // 20  // src: GUESS (confidence: low) (counted object kept for reuse by later requests)
    uint8_t texture;                          // 28  std::uint8_t  // src: GUESS (confidence: medium) (reference that gets the created source texture)
    unsigned char _pad_29[0x7];
};

static_assert(sizeof(Struct_140508860) == 0x30, "Struct_140508860 layout");
static_assert(offsetof(Struct_140508860, unk00) == 0x00, "Struct_140508860 layout");
static_assert(offsetof(Struct_140508860, stateAndRefCount) == 0x0C, "Struct_140508860 layout");
static_assert(offsetof(Struct_140508860, loadJob) == 0x10, "Struct_140508860 layout");
static_assert(offsetof(Struct_140508860, stream) == 0x20, "Struct_140508860 layout");
static_assert(offsetof(Struct_140508860, texture) == 0x28, "Struct_140508860 layout");
