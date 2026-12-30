// Struct_140342c80 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140342c80 {
    unsigned char _pad_0[0x10];
    void* scriptName;                         // 10  // src: GUESS (confidence: medium) (text whose length is measured and used as the name)
    uint16_t unk18;                           // 18  std::uint16_t
    unsigned char _pad_1A[0x16];
    void* output;                             // 30  // src: FO4_PDB (confidence: medium) ScriptCompileData::pOutput (old: unk30)
    unsigned char _pad_38[0x4];
    uint8_t unk3C[16];                        // 3C  std::uint8_t [0x10]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    uint32_t unk4C;                           // 4C  std::uint32_t
};

static_assert(sizeof(Struct_140342c80) == 0x50, "Struct_140342c80 layout");
static_assert(offsetof(Struct_140342c80, scriptName) == 0x10, "Struct_140342c80 layout");
static_assert(offsetof(Struct_140342c80, unk18) == 0x18, "Struct_140342c80 layout");
static_assert(offsetof(Struct_140342c80, output) == 0x30, "Struct_140342c80 layout");
static_assert(offsetof(Struct_140342c80, unk3C) == 0x3C, "Struct_140342c80 layout");
static_assert(offsetof(Struct_140342c80, unk4C) == 0x4C, "Struct_140342c80 layout");
