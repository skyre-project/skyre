// Struct_140c67780 -- middleware struct: a plain struct of middleware functions, found by its use: the same objects reach
// variables of 2 functions; fields as they access them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct Struct_140c67780 {
    unsigned char _pad_0[0x58];
    void* unk58;                              // 58
    int32_t unk60;                            // 60
    unsigned char _pad_64[0x4];
    void* unk68;                              // 68
    void* trackedData;                        // 70  // src: FO4_PDB (confidence: medium) Copier::m_trackedData (old: unk70)
};

static_assert(sizeof(Struct_140c67780) == 0x78, "Struct_140c67780 layout");
static_assert(offsetof(Struct_140c67780, unk58) == 0x58, "Struct_140c67780 layout");
static_assert(offsetof(Struct_140c67780, unk60) == 0x60, "Struct_140c67780 layout");
static_assert(offsetof(Struct_140c67780, unk68) == 0x68, "Struct_140c67780 layout");
static_assert(offsetof(Struct_140c67780, trackedData) == 0x70, "Struct_140c67780 layout");
