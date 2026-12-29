// name: CombatNavmeshSearchT::ResolveMoveAlongSurface_NoResult  // src: GUESS (confidence: medium) (ResolveMoveAlongSurface without the last output; CombatCover::FindBestCoverPoint uses it)
// sub_1408693f0: sub_14086d1b0(a1, a2, a3, &scratch) -- the 4th argument of sub_14086d1b0 is an out value the caller
// does not want. Retail: `lea r9,[rsp+0x20]; jmp sub_14086d1b0` (the scratch value lives in the r9 home slot, so it is
// at most 8 bytes). Leaf without unwind data (no layout row). Called twice by sub_140859230 (direct combat path).
#include "types/Struct_14086d1b0.h"
#include "types/NiPoint3.h"
#include "skd_ints.h"
struct NiPoint3;

// Opaque_1408693f0_arg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408693f0_arg3;
extern "C" bool CombatNavmeshSearchT_ResolveMoveAlongSurface(void* self /* src: GUESS (low) */, NiPoint3* arg2, void* arg3 /* src: GUESS (low) */, void* out /* src: GUESS (medium) */);

extern "C" bool sub_1408693f0(Struct_14086d1b0* self /* src: GUESS (low) */, NiPoint3* moveTarget /* src: GUESS (low) */,
                              Opaque_1408693f0_arg3* rayCollector /* src: GUESS (low) */) {
    u64 scratch = 0;  // src: GUESS (high) -- discarded out value, only its address is passed
    // Forwards to CombatNavmeshSearchT::ResolveMoveAlongSurface (known name, comment only).
    return CombatNavmeshSearchT_ResolveMoveAlongSurface(self, moveTarget, rayCollector, &scratch);
}
