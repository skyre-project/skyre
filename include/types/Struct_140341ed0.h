// Struct_140341ed0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 5 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 5 functions, 6 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct Struct_1403420d0;
struct Struct_140342990;

struct Struct_140341ed0 {
    void* masterScript;                       // 00  // src: FO4_PDB (confidence: medium) ScriptLocals::m_pMasterScript (old: unk00)
    unsigned char _pad_8[0x8];
    Struct_1403420d0* actionList;             // 10  (retail code: Struct_1403420d0)  // src: FO4_PDB (confidence: medium) ScriptLocals::m_pActionList (old: unk10)
    Struct_140342990* localList;              // 18  // src: FO4_PDB (confidence: high) ScriptLocals::m_pLocalList (old: unk18)
    void* unk20;                              // 20
};

static_assert(sizeof(Struct_140341ed0) == 0x28, "Struct_140341ed0 layout");
static_assert(offsetof(Struct_140341ed0, masterScript) == 0x00, "Struct_140341ed0 layout");
static_assert(offsetof(Struct_140341ed0, actionList) == 0x10, "Struct_140341ed0 layout");
static_assert(offsetof(Struct_140341ed0, localList) == 0x18, "Struct_140341ed0 layout");
static_assert(offsetof(Struct_140341ed0, unk20) == 0x20, "Struct_140341ed0 layout");
