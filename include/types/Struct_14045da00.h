// Struct_14045da00 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct PackageAcquireStateData;

struct Struct_14045da00 {
    void* unk00;                              // 00
    PackageAcquireStateData* unk08;           // 08
};

static_assert(sizeof(Struct_14045da00) == 0x10, "Struct_14045da00 layout");
static_assert(offsetof(Struct_14045da00, unk00) == 0x00, "Struct_14045da00 layout");
static_assert(offsetof(Struct_14045da00, unk08) == 0x08, "Struct_14045da00 layout");
