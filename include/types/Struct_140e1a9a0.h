// Struct_140e1a9a0 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140e1a9a0 {
    void* byteSource;                         // 00  // src: GUESS (confidence: medium) (holds the pointer to the bytes being decoded)
    uint32_t readPosition;                    // 08  // src: GUESS (confidence: medium) (raised by the size of every number read)
    unsigned char _pad_C[0x8];
    int32_t unk14;                            // 14
    int32_t unk18;                            // 18
    uint32_t unk1C;                           // 1C
    uint32_t edgeCount;                       // 20  // src: GUESS (confidence: low) (last number of the path header, its low bit removed)
    uint32_t edgesPosition;                   // 24  // src: GUESS (confidence: low) (position after the path header, or the shared position read)
    uint8_t unk28;                            // 28
    unsigned char _pad_29[0x7];
};

static_assert(sizeof(Struct_140e1a9a0) == 0x30, "Struct_140e1a9a0 layout");
static_assert(offsetof(Struct_140e1a9a0, byteSource) == 0x00, "Struct_140e1a9a0 layout");
static_assert(offsetof(Struct_140e1a9a0, readPosition) == 0x08, "Struct_140e1a9a0 layout");
static_assert(offsetof(Struct_140e1a9a0, unk14) == 0x14, "Struct_140e1a9a0 layout");
static_assert(offsetof(Struct_140e1a9a0, unk18) == 0x18, "Struct_140e1a9a0 layout");
static_assert(offsetof(Struct_140e1a9a0, unk1C) == 0x1C, "Struct_140e1a9a0 layout");
static_assert(offsetof(Struct_140e1a9a0, edgeCount) == 0x20, "Struct_140e1a9a0 layout");
static_assert(offsetof(Struct_140e1a9a0, edgesPosition) == 0x24, "Struct_140e1a9a0 layout");
static_assert(offsetof(Struct_140e1a9a0, unk28) == 0x28, "Struct_140e1a9a0 layout");
