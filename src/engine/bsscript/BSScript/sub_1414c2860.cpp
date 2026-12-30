// name: DestroyNodeTree  // src: GUESS (confidence: medium) (recurses over child array at node+0x20 with count at +0x68, then frees node via callback or pushes o)
// Recursive teardown of a node tree: visits children, then frees node v4 via callee or pushes it onto a1's free list.
#include "types/Struct_1414c2860.h"
#include "types/Struct_141498fc0.h"
#include "skd_ints.h"

// Opaque_1414c2860_extra: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414c2860_extra;
namespace {
// Struct_1414c2860_node: a record only this function uses (a tree node: child slots from +0x20, child count at +0x68; the first slot doubles as the free-list link); fields as it accesses them (unk<offset>), size is the known prefix; src: SHAPE (class not known)
struct Struct_1414c2860_node {
    unsigned char _pad_0[0x20];
    Struct_1414c2860_node* childSlot[9];    // 20  child slots (count + 1 visited)  src: GUESS (low)
    int childCount;                          // 68  child count  src: GUESS (low)
    unsigned char _pad_6C[0x4];
};
static_assert(sizeof(Struct_1414c2860_node) == 0x70, "Struct_1414c2860_node layout");
}
extern "C" void DeallocateFromScrapHeap(void*, void*);  // 140ce3f90

// body: MUDCRAB (unmapped/support/PageTree61a820.cpp)
extern "C" void sub_1414c2860(Struct_141498fc0* self /* src: GUESS (medium) */, Struct_1414c2860_node** nodeSlot /* src: GUESS (medium) */, Opaque_1414c2860_extra* extra /* src: GUESS (low) */, bool releaseViaCallback /* src: GUESS (medium) */) {
    Struct_1414c2860_node* node = *nodeSlot;  // src: GUESS (medium)
    if (node) {
        unsigned int childCount = node->childCount;  // src: GUESS (medium)
        if (childCount) {
            Struct_1414c2860_node** childSlot = node->childSlot;  // src: GUESS (medium)
            do {
                sub_1414c2860(self, childSlot, extra, releaseViaCallback);
                ++childSlot;
                --childCount;
            } while (childCount);
            sub_1414c2860(self, childSlot, extra, releaseViaCallback);
        }
        if (releaseViaCallback) {
            DeallocateFromScrapHeap(self, node);
            *(int*)&self->allocatedSize -= 8;
        } else {
            node->childSlot[0] = (Struct_1414c2860_node*)self->freeNodes;  // push onto the free list
            node->childCount = 0;
            self->freeNodes = node;
        }
    }
    *nodeSlot = 0;
}
