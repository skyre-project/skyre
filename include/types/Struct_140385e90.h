// Struct_140385e90 -- a plain struct (no vtable) found by its use: allocated with this size and
// constructed by sub_140385e90; fields from how its constructor and member functions access it (unk<offset>,
// types as accessed). First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct Script;
struct TESBoundObject;

struct Struct_140385e90 {
    unsigned char _pad_0[0x8];
    TESBoundObject* currentObject;            // 08  (retail code: TESBoundObject)  // src: FO4_PDB (confidence: medium) ScriptRunner::m_currentObject (old: unk08)
    void* currentVars;                        // 10  // src: FO4_PDB (confidence: high) ScriptRunner::m_currentVars (old: scriptLocals)
    void* unk18;                              // 18
    Script* script;                           // 20  (retail code: Script)  // src: GUESS (confidence: medium) +0x20 (old: unk20)
    unsigned char _pad_28[0x38];
};

static_assert(sizeof(Struct_140385e90) == 0x60, "Struct_140385e90 layout");
static_assert(offsetof(Struct_140385e90, currentObject) == 0x08, "Struct_140385e90 layout");
static_assert(offsetof(Struct_140385e90, currentVars) == 0x10, "Struct_140385e90 layout");
static_assert(offsetof(Struct_140385e90, unk18) == 0x18, "Struct_140385e90 layout");
static_assert(offsetof(Struct_140385e90, script) == 0x20, "Struct_140385e90 layout");
