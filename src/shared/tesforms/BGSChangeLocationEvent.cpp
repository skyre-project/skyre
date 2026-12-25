// BGSChangeLocationEvent: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSChangeLocationEvent.h
#include "types/BGSChangeLocationEvent.h"
#include "types/BGSLocation.h"
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names
namespace {
}
extern "C" unsigned* CreateRefHandle(unsigned* param_1, TESObjectREFR* param_2);
extern "C" int DAT_14219e55c;

// sub_140530350  name: BGSChangeLocationEvent::BGSChangeLocationEvent  // src: FO4_PDB (order: between 140530140 and 1405305f0; same size, bytes alike, no other candidate close; FO4 size 95, here 95)
void* BGSChangeLocationEvent::Construct_140530350(TESObjectREFR* refr /* src: GUESS (medium) */, BGSLocation* data0 /* src: GUESS (low) */, BGSLocation* data1 /* src: GUESS (low) */) {
    SKD_FN(140530350);
    BGSChangeLocationEvent* handle /* src: GUESS (medium) */ = this;
    unsigned handleId;  // src: GUESS (medium)
    unsigned refHandle;  // src: GUESS (medium)
    handle->actorHandle = 0;
    // Null or ref-counted refs go through CreateRefHandle; otherwise use the global null handle.
    if (!(long long)refr || (refr->_refCount & 0x3FF) != 0) {
        CreateRefHandle(&handleId, refr);
        refHandle = handleId;
    } else {
        refHandle = (unsigned)BSUntypedPointerHandle_16_10_hNull;
    }
    // Output layout: [0] 32-bit ref handle, [8] data0, [16] data1.
    handle->actorHandle = refHandle;
    handle->oldLocation = (long long)data0;
    handle->newLocation = (long long)data1;
    return handle;  // src: GUESS (low)
}
