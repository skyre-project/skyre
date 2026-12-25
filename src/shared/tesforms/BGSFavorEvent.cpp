// BGSFavorEvent: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSFavorEvent.h
#include "types/BGSFavorEvent.h"
#include "types/TESObjectREFR.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
namespace {
}
extern "C" unsigned* CreateRefHandle(unsigned* param_1, TESObjectREFR* param_2);
extern "C" unsigned int DAT_14219e55c;

// sub_140530590  name: BGSFavorEvent::BGSFavorEvent  // src: FO4_PDB (order: between 140530140 and 1405305f0; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 81, here 81)
// sub_140530590: init {ptr, u32} record; u32 = global if a3 null/flagged, else sub_14017e640(a3) result
void* BGSFavorEvent::Construct_140530590(s64 ptr /* src: GUESS (low) */, TESObjectREFR* ref /* src: GUESS (medium) */) {
    SKD_FN(140530590);
    BGSFavorEvent* outRecord /* src: GUESS (medium) */ = this;
    outRecord->actorRequestingFavorHandle = 0;
    outRecord->location = ptr;
    // null or refCount-flagged ref falls back to the global value
    if (!((long long)ref) || (ref->_refCount & 0x3FF) != 0) {
        unsigned int handle;  // src: GUESS (medium)
        CreateRefHandle(&handle, ref);
        outRecord->actorRequestingFavorHandle = handle;
        return outRecord;  // src: GUESS (low)
    } else {
        outRecord->actorRequestingFavorHandle = BSUntypedPointerHandle_16_10_hNull;
        return outRecord;  // src: GUESS (low)
    }
}
