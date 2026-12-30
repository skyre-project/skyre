// name: MemoryManager::ReleaseNodeTree  // src: GUESS (confidence: medium) (recursively walks child slots at node+0x30, then frees node to pool free list at self+0x18 or calls )
// sub_141498fc0: cloned from sub_1414c2930 (same instruction shape; address references re-pointed by shapeclone.py)
#include "types/Struct_1414c2860.h"
#include "types/Struct_141498fc0.h"
#include <windows.h>
#include "skd_ints.h"

// Opaque_141498fc0_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141498fc0_ctx;

extern "C" void BSFixedString_Release(void* pp) noexcept;  // 140eb1100
extern "C" void DeallocateFromScrapHeap(void* self /* src: GUESS (medium) */, void* node);  // 140ce3f90

extern "C" long long sub_141498fc0(Struct_141498fc0* self, u64* nodeSlot /* src: GUESS (medium) */, Opaque_141498fc0_ctx* ctx /* src: GUESS (low) */, bool releaseNodes /* src: GUESS (medium) */) {
    Struct_1414c2860* node = (Struct_1414c2860*)(*nodeSlot);  // src: GUESS (high)
    if (node) {
        int childCount = node->keyCount;  // src: GUESS (medium)
        if (childCount) {
            unsigned long long child = (unsigned long long)&node->unk30;  // src: GUESS (medium)
            do {
                sub_141498fc0(self, (u64*)child, ctx, releaseNodes);
                BSFixedString_Release((void**)(child - 0x30));
                child += 8;
                --childCount;
            } while (childCount);
            sub_141498fc0(self, (u64*)child, ctx, releaseNodes);
        }
        if (releaseNodes) {
            DeallocateFromScrapHeap(self, node);  // retail passes the node in rdx
            *(int*)&self->allocatedSize -= 6;
        } else {
            // push node onto the free list whose head is at self+0x18
            *(unsigned long long*)&node->unk30 = (unsigned long long)self->freeNodes;
            node->keyCount = 0;
            self->freeNodes = node;
        }
        *nodeSlot = 0;
        return 0;
    } else {
        *nodeSlot = 0;
        return 0;
    }
}
