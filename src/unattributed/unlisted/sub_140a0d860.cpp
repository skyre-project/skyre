// name: Papyrus_Actor_SetAttackActorOnSight  // src: EXE (Papyrus native registration "Actor"."SetAttackActorOnSight")
// sub_140a0d860 -- 4-argument setter callback: set (a4 != 0) or clear bit 15 of the dword flags at a3+0x204.
// Retail moves r9b/r8 into place and tail-jumps to the setter at 0x1406a0260 (no .pdata, not a listed
// function); asm2cpp could not translate it: a leaf with no .pdata entry (not in functions_all.csv).
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/Actor.h"

// Opaque_140a0d860_arg1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a0d860_arg1;
extern "C" void sub_140a0d860(BSScript__Internal__VirtualMachine* arg0 /* src: GUESS (low) */, Opaque_140a0d860_arg1* arg1 /* src: GUESS (low) */, Actor* self /* src: GUESS (medium) */, unsigned char set /* src: GUESS (high) */) {
    unsigned flags = self->boolFlags;  // src: GUESS (high)
    self->boolFlags = set ? (flags | 0x8000u) : (flags & ~0x8000u);
}
