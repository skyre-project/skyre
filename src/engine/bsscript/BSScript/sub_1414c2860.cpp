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
    Struct_1414c2860_node* unk20[9];    // 20  child slots (count + 1 visited)
    int unk68;                          // 68  child count
    unsigned char _pad_6C[0x4];
};
static_assert(sizeof(Struct_1414c2860_node) == 0x70, "Struct_1414c2860_node layout");
}
extern "C" void DeallocateFromScrapHeap(void*, void*);  // 140ce3f90

extern "C" long long sub_1414c2860(Struct_141498fc0* self /* src: GUESS (medium) */, Struct_1414c2860_node** nodeSlot /* src: GUESS (medium) */, Opaque_1414c2860_extra* extra /* src: GUESS (low) */, bool releaseViaCallback /* src: GUESS (medium) */) {
    Struct_1414c2860_node* node = *nodeSlot;  // src: GUESS (medium)
    if (node) {
        int childCount = node->unk68;  // src: GUESS (medium)
        if (childCount) {
            Struct_1414c2860_node** childSlot = node->unk20;  // src: GUESS (medium)
            do {
                sub_1414c2860(self, childSlot, extra, releaseViaCallback);
                ++childSlot;
                --childCount;
            } while (childCount);
            sub_1414c2860(self, childSlot, extra, releaseViaCallback);
        }
        if (releaseViaCallback) {
            typedef void (*F2)(char*, char*);
            DeallocateFromScrapHeap(self, node);
            *(int*)&self->unk0C -= 8;
        } else {
            // push node onto the free list head at ctx+0x18
            Struct_1414c2860_node* head = (Struct_1414c2860_node*)self->unk18;  // src: GUESS (medium) current free-list head
            node->unk68 = 0;
            node->unk20[0] = head;
            self->unk18 = node;
        }
        *nodeSlot = 0;
    } else {
        *nodeSlot = 0;
        return 0;
    }
    return 0;
}
