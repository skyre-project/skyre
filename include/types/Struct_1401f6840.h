// Struct_1401f6840 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 1 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 1 functions, 1 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1401f6840 {
    unsigned char _pad_0[0x8];
    void* unk08;                              // 08
    void* attaching;                          // 10  // src: FO4_PDB (confidence: medium) BSAttachTechniques::AttachTechniqueInput::spAttaching (old: unk10)
};

static_assert(sizeof(Struct_1401f6840) == 0x18, "Struct_1401f6840 layout");
static_assert(offsetof(Struct_1401f6840, unk08) == 0x08, "Struct_1401f6840 layout");
static_assert(offsetof(Struct_1401f6840, attaching) == 0x10, "Struct_1401f6840 layout");
