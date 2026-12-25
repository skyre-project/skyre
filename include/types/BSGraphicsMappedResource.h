// name: BSGraphicsMappedResource  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_14100e480
// BSGraphicsMappedResource -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>); sizeof = the block retail allocates them with (allocation site 0x14100dc2c, 0x20 bytes, seen at run time by a skycase class_alloc capture).
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct BSGraphicsMappedResource {
    void* data;                               // 00  // src: GUESS (confidence: medium) +0x0 (old: unk00)
    unsigned char _pad_8[0x8];
    uint64_t handle;                          // 10  std::uint64_t  // src: GUESS (confidence: medium) +0x10 (old: unk10)
    unsigned char _pad_18[0x8];
};

static_assert(sizeof(BSGraphicsMappedResource) == 0x20, "BSGraphicsMappedResource layout");
static_assert(offsetof(BSGraphicsMappedResource, data) == 0x00, "BSGraphicsMappedResource layout");
static_assert(offsetof(BSGraphicsMappedResource, handle) == 0x10, "BSGraphicsMappedResource layout");
