// UnreachableLocation: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/UnreachableLocation.h
#include "types/UnreachableLocation.h"
#include "types/CombatPathT.h"
#include "types/BGSSaveGameBuffer.h"
extern "C" void BGSWorldLocation_SaveGame(void* self, BGSSaveGameBuffer* dst);
extern "C" void* AITimeStamp_SaveGame(void* self, BGSSaveGameBuffer* buf);

// sub_140855910  name: UnreachableLocation::SaveGame  // src: FO4_PDB (?SaveGame@UnreachableLocation@@QEBAXPEAVBGSSaveFormBuffer@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 7.3, 5.5 above the next one)
// sub_140855910: calls sub_1402a1070(this, a2), then tail-returns sub_140736f90(this+0x18, a2).
void* UnreachableLocation::SaveGame(BGSSaveGameBuffer* request /* src: GUESS (low) */) {
    SKD_FN(140855910);
    CombatPathT* self /* src: GUESS (medium) */ = (CombatPathT*)this;
    // Run the base step on the whole object, then forward the +0x18 subobject.
    BGSWorldLocation_SaveGame(self, request);
    return AITimeStamp_SaveGame(&self->lastState, request);
}
