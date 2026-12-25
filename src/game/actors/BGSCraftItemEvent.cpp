// BGSCraftItemEvent: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSCraftItemEvent.h
#include "types/BGSCraftItemEvent.h"
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names
struct TESObjectREFR;
namespace {
}
extern "C" int DAT_14219e55c;
extern "C" unsigned int* CreateRefHandle(void* refHandle /* src: GUESS (medium) */, TESObjectREFR* param_2);

// sub_140530710  name: BGSCraftItemEvent::BGSCraftItemEvent  // src: FO4_PDB (order: between 140530680 and 140530990; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 95, here 95)
// sub_140530710: init 3-field result record {int, qword, qword}; value from sub_14017e640 or global when a2 is null/flagged
void* BGSCraftItemEvent::Construct_140530710(TESObjectREFR* ref /* src: GUESS (medium) */, long long second /* src: GUESS (low) */, long long third /* src: GUESS (low) */) {
    SKD_FN(140530710);
    BGSCraftItemEvent* record /* src: GUESS (medium) */ = this;
    int refHandle;  // src: GUESS (medium) out-param of CreateRefHandle
    int resultId;  // src: GUESS (medium)
    record->benchHandle = 0;
    // low 10 bits of _refCount set: ref is not usable, fall back to the global value
    if (!ref || (ref->_refCount & 0x3FF) != 0) {
        CreateRefHandle(&refHandle, ref);
        resultId = refHandle;
    } else {
        resultId = BSUntypedPointerHandle_16_10_hNull;
    }
    record->benchHandle = resultId;
    record->location = second;
    record->createdItemBase = third;
    return record;  // src: GUESS (low)
}
