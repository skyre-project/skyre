// name: BSTArray<ObjectListItem,BSTArrayHeapAllocator>::ConstructDefaultItems  // src: FO4_PDB (order: between 140452d60 and 140453620; position, no other candidate close, 2 direct neighbours paired; FO4 size 105, here 110)
// sub_140453370: default-constructs a range of 0x30-byte ObjectListItem entries in an array
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" char vtbl_1418c5bf8[];
extern "C" char vtbl_1418c5c68[];
extern "C" float DAT_1420a0280;
extern "C" unsigned int DAT_14219e55c;

namespace {
struct ObjectListItem {
    void* vftable0;
    void* vftable8;
    unsigned int field10;
    unsigned int pad14;
    uint64_t field18;
    unsigned int field20;
    unsigned int field24;
    unsigned int field28;
    float field2C;
};
}  // namespace

extern "C" void sub_140453370(ObjectListItem** base, unsigned int startIdx, unsigned int count) {
    ObjectListItem* p = *base + startIdx;
    if (count) {
        size_t n = count;
        do {
            p->vftable0 = vtbl_1418c5bf8;
            p->vftable8 = vtbl_1418c5c68;
            p->field10 = BSUntypedPointerHandle_16_10_hNull;
            p->field18 = 0;
            p->field20 = 1;
            p->field24 = 0xFFFFFFFF;
            p->field28 = 0;
            p->field2C = fAIDistanceRadiusMinLocation;
            ++p;
            --n;
        } while (n);
    }
}
