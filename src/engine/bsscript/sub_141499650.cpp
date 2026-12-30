// name: BSTBTree::~BSTBTree  // src: GUESS (confidence: medium) (frees all nodes with their string keys and the free list, then the scrap allocator; called at scope end)
// sub_141499650: tears down a1's node list (v2 block, then chained nodes at a1+0x18), resets counters, tail-calls sub_140ce3f60(a1).
#include "types/Struct_1414c2860.h"
#include "types/Struct_141498fc0.h"

namespace {
// Struct_141499650_nodeBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141499650_nodeBlock {
    unsigned char _pad_0[0x30];
    unsigned char children[0x38];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int count;                          // 68  src: GUESS (low)
};
static_assert(sizeof(Struct_141499650_nodeBlock) == 0x6C, "Struct_141499650_nodeBlock layout");
}
extern "C" void ScrapHeapAllocator_Dtor(void* self);  // 140ce3f60
struct BSStringPool__Entry;
extern "C" void DeallocateFromScrapHeap(void*, void*);  // 140ce3f90
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" long long MemoryManager_ReleaseNodeTree(void* a, void* b, void* c, bool d);

extern "C" void sub_141499650(Struct_141498fc0* self /* src: GUESS (medium) */) {
    char scratch;  // src: GUESS (low) out-buffer passed to sub_141498fc0
    Struct_141499650_nodeBlock* nodeBlock = (Struct_141499650_nodeBlock*)*(char**)&self->root;  // src: GUESS (medium) block at +0x10
    if (nodeBlock) {
        int count = nodeBlock->count;  // src: GUESS (medium) entry count
        if (count) {
            char* cursor = (char*)&nodeBlock->children;  // src: GUESS (medium) first entry
            do {
                // per-entry teardown; sub_140eb1100 is BSFixedString::Release
                MemoryManager_ReleaseNodeTree(self, cursor, &scratch, true);
                BSFixedString_Release(cursor - 0x30);
                cursor += 8;
                --count;
            } while (count);
            MemoryManager_ReleaseNodeTree(self, cursor, &scratch, true);
        }
        DeallocateFromScrapHeap(self, nodeBlock);
        *(int*)&self->allocatedSize -= 6;  // src: GUESS (low) counter adjust
    }
    self->root = nullptr;
    Struct_1414c2860* node = (Struct_1414c2860*)*(char**)&self->freeNodes;  // src: GUESS (medium) head of chained list
    while (node) {
        Struct_1414c2860* cur = node;  // src: GUESS (high) saved before advancing
        node = node->unk30;  // src: GUESS (medium) next link
        DeallocateFromScrapHeap(self, cur);
    }
    self->count = 0;  // src: GUESS (low) reset counter
    ScrapHeapAllocator_Dtor(self);  // tail call to the final cleanup
}
