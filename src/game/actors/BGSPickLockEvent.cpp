// BGSPickLockEvent: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSPickLockEvent.h
#include "types/BGSPickLockEvent.h"
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names
struct TESObjectREFR;
extern "C" unsigned int* CreateRefHandle(void* outHandle /* src: GUESS (medium) */, TESObjectREFR* ref /* src: GUESS (medium) */);
extern "C" int DAT_14219e55c;

// sub_140530780  name: BGSPickLockEvent::BGSPickLockEvent  // src: FO4_PDB (order: between 140530710 and 140530870; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 149, here 130)
// sub_140530780: fills 2-dword result at a1 from two optional objects (via sub_14017e640 or global default), returns a1
long long BGSPickLockEvent::Construct_140530780(TESObjectREFR* primaryRef /* src: GUESS (medium) */, TESObjectREFR* secondaryRef /* src: GUESS (medium) */) {
    SKD_FN(140530780);
    BGSPickLockEvent* result /* src: GUESS (medium) */ = this;
    result->actorHandle = 0;
    result->lockObjectHandle = 0;
    int primaryHandle;  // src: GUESS (medium)
    if (!primaryRef || (primaryRef->_refCount & 0x3ff)) {
        unsigned handle;  // src: GUESS (medium)
        CreateRefHandle(&handle, primaryRef);
        primaryHandle = handle;
    } else {
        primaryHandle = BSUntypedPointerHandle_16_10_hNull;
    }
    result->actorHandle = primaryHandle;
    if (!secondaryRef || (secondaryRef->_refCount & 0x3ff)) {
        unsigned handle;  // src: GUESS (medium)
        CreateRefHandle(&handle, secondaryRef);
        result->lockObjectHandle = handle;
        return (long long)result;
    }
    result->lockObjectHandle = BSUntypedPointerHandle_16_10_hNull;
    return (long long)result;
}
