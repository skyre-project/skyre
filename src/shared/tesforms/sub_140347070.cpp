// name: CompileState::~CompileState  // src: GUESS (confidence: high) (body explicitly calls ~CompileState; header comment describes per-compile state destructor freeing o)
// flags: /Ot /EHs
// 0x140347070 — Papyrus compiler per-compile state: destructor (see papyrus_cstate.h).
// Deletes every element of the three owned lists (+0x78 records, +0x60, +0x50),
// frees the scratch block, then the member dtors run: lists (reverse order), name.
#include "papyrus_cstate.h"

extern "C" void sub_140347070(CompileState* self) {
    self->CompileState::~CompileState();
}
