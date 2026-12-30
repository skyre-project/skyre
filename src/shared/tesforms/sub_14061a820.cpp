// name: ReleaseTreeNodeRecursive  // src: GUESS (confidence: medium) (recurses over child slots at +0x40 count +0x68, then frees or pushes node onto pool free list at +0x)
// Recursive node release: walks child slots (+0x40, count +0x68), then frees or pushes node to a1+0x18 list.
#include "types/Struct_14061a820.h"
#include "skd_ints.h"

namespace {
// Struct_14061a820_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14061a820_node {
    unsigned char _pad_0[0x40];
    long long freeHead;  // 40  src: GUESS (medium)
    unsigned char _pad_48[0x20];
    int childCount;  // 68  src: GUESS (low)
    unsigned char _pad_6C[0x4];
};
static_assert(sizeof(Struct_14061a820_node) == 0x70, "Struct_14061a820_node layout");
}
extern "C" void DeallocateFromScrapHeap(void*, void*);  // 140ce3f90
extern "C" __int64 sub_14061a820(Struct_14061a820*, s64* nodeSlot, __int64 a3, unsigned char freeNode);

extern "C" __int64 sub_14061a820(Struct_14061a820* self /* src: GUESS (medium) */, s64* nodeSlot /* src: GUESS (medium) */, __int64 context /* src: GUESS (low) */, unsigned char freeNode /* src: GUESS (medium) */) {
    Struct_14061a820_node* node = (Struct_14061a820_node*)(*nodeSlot);  // src: GUESS (medium)
    if (!node) {
        *nodeSlot = 0;
        return 0;
    }
    int childCount = node->childCount;  // src: GUESS (medium)
    if (childCount) {
        __int64* slot = &node->freeHead;  // src: GUESS (medium)
        do {
            sub_14061a820(self, slot, context, freeNode);
            slot++;
            --childCount;
        } while (childCount);
        sub_14061a820(self, slot, context, freeNode);
    }
    if (freeNode) {
        DeallocateFromScrapHeap(self, node);
        *(int*)&self->unk0C -= 4;
    } else {
        // Not freeing: push node onto the pool's free list at +0x18.
        node->freeHead = self->freeHead;
        node->childCount = 0;
        self->freeHead = (__int64)node;
    }
    *nodeSlot = 0;
    return 0;
}
