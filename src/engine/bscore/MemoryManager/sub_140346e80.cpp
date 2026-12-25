// name: ScriptCompileData::ScriptCompileData  // src: FO4_PDB (ScriptCompileData::ScriptCompileData, confidence: medium; stands at the same place in 1 paired function; 3 neighbours of the same source file paired; size 2.26; callees same 2, other 1)
// flags: /Ot /EHs
// 0x140346e80 — Papyrus compiler per-compile state: constructor (see papyrus_cstate.h).
// Members: counters, a BSString (+0x10) set to "", a 16 KiB zeroed scratch block from
// the engine heap (+0x30), three owned-pointer BSSimpleLists, misc zeroed fields.
#include "papyrus_cstate.h"

extern "C" CompileState* sub_140346e80(CompileState* self) {
    self->CompileState::CompileState();  // MSVC extension: run the ctor on *self
    return self;
}
