// BGSDiscoverDeadBodyEvent: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSDiscoverDeadBodyEvent.h
#include "types/BGSDiscoverDeadBodyEvent.h"
#include "types/BGSLocation.h"
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names
struct TESObjectREFR;
namespace {
// Struct_1405308e0_out_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405308e0_out_2 {
    unsigned char _pad_0[0x4];
    unsigned int unk04;  // 04
};
static_assert(sizeof(Struct_1405308e0_out_2) == 0x8, "Struct_1405308e0_out_2 layout");
}
namespace {
}
extern "C" unsigned int* CreateRefHandle(void* param_1, TESObjectREFR* param_2);
extern "C" unsigned int DAT_14219e55c;

// sub_1405308e0  name: BGSDiscoverDeadBodyEvent::BGSDiscoverDeadBodyEvent  // src: FO4_PDB (order: between 140530680 and 140530990; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 132, here 132)
// sub_1405308e0: fills 16-byte record {int lo; int hi; long long tag}; each int from object flag check or global.
void* BGSDiscoverDeadBodyEvent::Construct_1405308e0(TESObjectREFR* refA /* src: GUESS (medium) */, TESObjectREFR* refB /* src: GUESS (medium) */, BGSLocation* tag /* src: GUESS (medium) */) {
    SKD_FN(1405308e0);
    BGSDiscoverDeadBodyEvent* out /* src: GUESS (medium) */ = this;  // src: GUESS (confidence: low) (read off the code: tag -> BGSLocation)
    out->actorHandle = 0;
    unsigned handle;  // src: GUESS (medium)
    unsigned lo;  // src: GUESS (medium)
    // Null ref or flagged bits in _refCount: resolve a handle, otherwise use the default global.
    if (!refA || (refA->_refCount & 0x3ff) != 0) {
        CreateRefHandle(&handle, refA);
        lo = handle;
    } else {
        lo = BSUntypedPointerHandle_16_10_hNull;
    }
    *(unsigned*)out = lo;
    unsigned hi;  // src: GUESS (medium)
    if (!refB || (refB->_refCount & 0x3ff) != 0) {
        CreateRefHandle(&handle, refB);
        hi = handle;
    } else {
        hi = BSUntypedPointerHandle_16_10_hNull;
    }
    ((Struct_1405308e0_out_2*)out)->unk04 = hi;
    out->location = (long long)tag;
    return out;  // src: GUESS (low)
}
