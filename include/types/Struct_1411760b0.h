// Struct_1411760b0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 6 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1411760b0 {
    uint32_t unk00;                           // 00  std::uint32_t
    unsigned char _pad_4[0x8];
    uint32_t stateAndRefCount;                // 0C  std::uint32_t  // src: GUESS (confidence: medium) (load state in the high bits, reference count in the low)
    uint64_t unk10;                           // 10  std::uint64_t
    uint8_t unk18[8];                         // 18  std::uint8_t [0x8]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    void* stream;                             // 20  // src: GUESS (confidence: medium) (ref-counted resource stream the file is read through)
    void* loadedFile;                         // 28  // src: GUESS (confidence: medium) (buffer with size, name and bytes of the read file)
};

static_assert(sizeof(Struct_1411760b0) == 0x30, "Struct_1411760b0 layout");
static_assert(offsetof(Struct_1411760b0, unk00) == 0x00, "Struct_1411760b0 layout");
static_assert(offsetof(Struct_1411760b0, stateAndRefCount) == 0x0C, "Struct_1411760b0 layout");
static_assert(offsetof(Struct_1411760b0, unk10) == 0x10, "Struct_1411760b0 layout");
static_assert(offsetof(Struct_1411760b0, unk18) == 0x18, "Struct_1411760b0 layout");
static_assert(offsetof(Struct_1411760b0, stream) == 0x20, "Struct_1411760b0 layout");
static_assert(offsetof(Struct_1411760b0, loadedFile) == 0x28, "Struct_1411760b0 layout");
