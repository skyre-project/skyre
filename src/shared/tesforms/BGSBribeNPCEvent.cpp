// BGSBribeNPCEvent: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSBribeNPCEvent.h
#include "types/BGSBribeNPCEvent.h"
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names
extern "C" unsigned* CreateRefHandle(unsigned* param_1, TESObjectREFR* param_2);
extern "C" unsigned DAT_14219e55c;

// sub_140530a70  name: BGSBribeNPCEvent::BGSBribeNPCEvent  // src: FO4_PDB (order: between 140530990 and 140530c20; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 95, here 95)
unsigned* BGSBribeNPCEvent::Construct_140530a70(TESObjectREFR* ref /* src: GUESS (medium) */, int slot1Value /* src: GUESS (low) */) {
    SKD_FN(140530a70);
    unsigned* out /* src: GUESS (medium) */ = (unsigned*)this;
    unsigned refHandle;  // src: GUESS (medium)
    *out = 0;
    // A null ref or a ref with a non-zero low refcount field takes the handle path.
    if (!((long long)ref) || (ref->_refCount & 0x3ff) != 0) {
        CreateRefHandle(&refHandle, ref);
        *out = refHandle;
        out[1] = slot1Value;
        return out;
    } else {
        *out = BSUntypedPointerHandle_16_10_hNull;
        out[1] = slot1Value;
        return out;
    }
}
