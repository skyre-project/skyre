// Struct_141562af0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_141562af0 {
    unsigned char _pad_0[0x4];
    int32_t lock;                             // 04  std::int32_t  // src: GUESS (confidence: medium) (spin lock taken by compare and swap)
    void* loadedShaderTail;                   // 08  // src: GUESS (confidence: medium) (points at the last link of the loaded shader list)
    uint64_t loadedShaderHead;                // 10  std::uint64_t  // src: GUESS (confidence: medium) (start of the shader list that is emptied and destroyed)
    void* requestTail;                        // 18  // src: GUESS (confidence: medium) (last node, new nodes are linked behind it)
    uint64_t requestHead;                     // 20  std::uint64_t  // src: GUESS (confidence: medium) (start of the list the new nodes are appended to)
    void* unk28;                              // 28
};

static_assert(sizeof(Struct_141562af0) == 0x30, "Struct_141562af0 layout");
static_assert(offsetof(Struct_141562af0, lock) == 0x04, "Struct_141562af0 layout");
static_assert(offsetof(Struct_141562af0, loadedShaderTail) == 0x08, "Struct_141562af0 layout");
static_assert(offsetof(Struct_141562af0, loadedShaderHead) == 0x10, "Struct_141562af0 layout");
static_assert(offsetof(Struct_141562af0, requestTail) == 0x18, "Struct_141562af0 layout");
static_assert(offsetof(Struct_141562af0, requestHead) == 0x20, "Struct_141562af0 layout");
static_assert(offsetof(Struct_141562af0, unk28) == 0x28, "Struct_141562af0 layout");
