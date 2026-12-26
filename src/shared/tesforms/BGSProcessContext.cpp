// BGSProcessContext: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSProcessContext.h
#include "types/BGSProcessContext.h"
// sub_1404965e0: set the 0x101 flag pair at +0x10; if the byte at +0x12 was set, raise the byte at +0x20 of the owner (*a1).
namespace {
}

// sub_1404965e0  name: BGSProcessContext::SetNodeSucceeded  // src: FO4_PDB (BGSProcessContext::SetNodeSucceeded, Diaphora partial match (Local affinity, ratio 0.752), agrees with candidate rank 1)
// sub_1404965e0: set the 0x101 flag pair at +0x10; if the byte at +0x12 was set, raise the byte at +0x20 of the owner (*a1).
void BGSProcessContext::SetNodeSucceeded() {
    SKD_FN(1404965e0);
    BGSProcessContext* self /* src: GUESS (medium) */ = this;
    bool was = self->successCompletesPackage != 0;  // src: GUESS (high) // +0x12 state before the flag pair is overwritten
    self->unk10 = 0x101;
    if (was) (*(char**)self)[0x20] = 1;  // owner notified only if +0x12 was already set
}
