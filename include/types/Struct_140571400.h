// Struct_140571400 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 7 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 7 functions, 11 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct Struct_1401bb0c0;
struct Struct_140cf5a40;

struct Struct_140571400 {
    Struct_140cf5a40* objectInterface;        // 00  // src: GUESS (confidence: medium) (script object interface asked for members, counts references)
    uint32_t typeFlags;                       // 08  std::uint32_t  // src: GUESS (confidence: medium) (low bits give the value type, bit six means managed)
    unsigned char _pad_C[0x4];
    Struct_1401bb0c0* payload;                // 10  // src: GUESS (confidence: medium) (script object or string, chosen by the type bits)
};

static_assert(sizeof(Struct_140571400) == 0x18, "Struct_140571400 layout");
static_assert(offsetof(Struct_140571400, objectInterface) == 0x00, "Struct_140571400 layout");
static_assert(offsetof(Struct_140571400, typeFlags) == 0x08, "Struct_140571400 layout");
static_assert(offsetof(Struct_140571400, payload) == 0x10, "Struct_140571400 layout");
