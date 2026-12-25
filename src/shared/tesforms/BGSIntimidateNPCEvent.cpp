// BGSIntimidateNPCEvent: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSIntimidateNPCEvent.h
#include "types/BGSIntimidateNPCEvent.h"
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names
extern "C" unsigned* CreateRefHandle(unsigned* param_1, TESObjectREFR* param_2);
extern "C" unsigned int DAT_14219e55c;

// sub_140530a20  name: BGSIntimidateNPCEvent::BGSIntimidateNPCEvent  // src: FO4_PDB (order: between 140530990 and 140530a70; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 71, here 71)
unsigned* BGSIntimidateNPCEvent::Construct_140530a20(TESObjectREFR* ref /* src: GUESS (medium) */) {
    SKD_FN(140530a20);
    unsigned* outHandle /* src: GUESS (medium) */ = (unsigned*)this;
    uint32_t tmp;  // src: GUESS (medium)
    *outHandle = 0;
    // Fall back to the global default when the ref is null or its refcount bits are clear.
    if (ref && (ref->_refCount & 0x3ff) == 0) {
        *outHandle = BSUntypedPointerHandle_16_10_hNull;
        return outHandle;  // src: GUESS (low)
    } else {
        CreateRefHandle(&tmp, ref);
        *outHandle = tmp;
        return outHandle;  // src: GUESS (low)
    }
}
