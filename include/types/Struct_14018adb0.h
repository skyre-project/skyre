// Struct_14018adb0 -- a plain struct without RTTI, found by its use: 2 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 2 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14018adb0 {
    void* arrow3D;                            // 00  // src: FO4_PDB (confidence: high) ExtraAttachedArrows3D::DataItem::spArrow3D (old: unk00)
    uint64_t startTime;                       // 08  std::uint64_t  // src: GUESS (confidence: medium) (saved age is turned into a tick time after loading)
    void* source;                             // 10  // src: FO4_PDB (confidence: medium) ExtraAttachedArrows3D::DataItem::pSource (old: unk10)
};

static_assert(sizeof(Struct_14018adb0) == 0x18, "Struct_14018adb0 layout");
static_assert(offsetof(Struct_14018adb0, arrow3D) == 0x00, "Struct_14018adb0 layout");
static_assert(offsetof(Struct_14018adb0, startTime) == 0x08, "Struct_14018adb0 layout");
static_assert(offsetof(Struct_14018adb0, source) == 0x10, "Struct_14018adb0 layout");
