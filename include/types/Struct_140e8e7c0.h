// Struct_140e8e7c0 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140e8e7c0 {
    uint64_t count;                           // 00  // src: GUESS (confidence: medium) (number of triangles, gives page and slot)
    uint64_t unk08;                           // 08
    uint64_t unk10;                           // 10
    void* pages;                              // 18  // src: GUESS (confidence: medium) (table of pages holding the triangles)
};

static_assert(sizeof(Struct_140e8e7c0) == 0x20, "Struct_140e8e7c0 layout");
static_assert(offsetof(Struct_140e8e7c0, count) == 0x00, "Struct_140e8e7c0 layout");
static_assert(offsetof(Struct_140e8e7c0, unk08) == 0x08, "Struct_140e8e7c0 layout");
static_assert(offsetof(Struct_140e8e7c0, unk10) == 0x10, "Struct_140e8e7c0 layout");
static_assert(offsetof(Struct_140e8e7c0, pages) == 0x18, "Struct_140e8e7c0 layout");
