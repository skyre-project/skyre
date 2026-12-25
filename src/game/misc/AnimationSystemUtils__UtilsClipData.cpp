// AnimationSystemUtils__UtilsClipData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/AnimationSystemUtils__UtilsClipData.h
#include "types/AnimationSystemUtils__UtilsClipData.h"
// sub_140547760: zero the two qwords at a1 (a 16-byte {ptr, ptr} pair) under the thread's alloc-tag save/restore.
namespace {
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

// sub_140547760  name: AnimationSystemUtils::UtilsClipData::~UtilsClipData  // src: FO4_PDB (order: between 140546ec0 and 1405492f0; same size, bytes alike, no other candidate close; FO4 size 43, here 43)
// sub_140547760: zero the two qwords at a1 (a 16-byte {ptr, ptr} pair) under the thread's alloc-tag save/restore.
unsigned AnimationSystemUtils__UtilsClipData::Destruct_140547760() {
    SKD_FN(140547760);
    AnimationSystemUtils__UtilsClipData* pair /* src: GUESS (medium) */ = this;
    unsigned savedTag = core1_tlsAllocTag;  // src: GUESS (medium)  // keep the TLS tag across the reset
    pair->unk00 = 0;
    pair->unk08 = 0;
    core1_tlsAllocTag = savedTag;
    return savedTag;  // src: GUESS (low)
}
