// name: BSScrapHeap::AllocateAligned  // src: GUESS (confidence: low) (size-class tree lookup, alignment mask arithmetic, unlinks chosen block from a free-tree and updates)
#include "skd_ints.h"

namespace {
// Struct_1411b16f0_found: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411b16f0_found {
    unsigned char _pad_0[0x8];
    char* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411b16f0_found) == 0x10, "Struct_1411b16f0_found layout");
}
// sub_1411b16f0: block allocate/unlink helper (fast path for small request, size-class scan with wrap-around retry otherwise).
extern "C" void* GRadixTree_GHeapDualTNode_GHeapAllocLite_SizeAccessor_FindGrEq(void* p, unsigned long long n);  // 1411b0d60: TreeLowerBoundSearch
extern "C" void GRadixTree_GHeapDualTNode_GHeapAllocLite_AddrAccessor_Remove(void* p, void* b);  // 1411b1340: std::_Tree::_Erase_node
extern "C" void GRadixTree_GHeapDualTNode_GHeapAllocLite_SizeAccessor_Remove(void* p, void* b);  // 1411b1470: IntrusiveTreeNode_Remove

extern "C" char* sub_1411b16f0(long long* self /* src: GUESS (medium) */, size_t size /* src: GUESS (medium) */, unsigned long long alignMask /* src: GUESS (low) */) {
    char* block;  // src: GUESS (medium)
    // Fast path: alignment fits within the heap's alignment limit (self[2]); take the found node directly.
    if (alignMask <= (unsigned long long)self[2]) {
        Struct_1411b16f0_found* found = (Struct_1411b16f0_found*)GRadixTree_GHeapDualTNode_GHeapAllocLite_SizeAccessor_FindGrEq(self + 3, size);  // src: GUESS (medium)
        block = (char*)found;
        if (found) {
            block = found->next;
            GRadixTree_GHeapDualTNode_GHeapAllocLite_SizeAccessor_Remove(self + 3, block);  // src: GUESS (low)
            if (block) {
                GRadixTree_GHeapDualTNode_GHeapAllocLite_AddrAccessor_Remove(self + 4, block);  // src: GUESS (low)
                self[5] -= *((long long*)block + 9);
            }
        }
        return block;  // src: GUESS (low)
    }
    // Slow path: scan the size-class tree, walking the ring until a block can hold the aligned request.
    block = (char*)GRadixTree_GHeapDualTNode_GHeapAllocLite_SizeAccessor_FindGrEq(self + 3, size);  // src: GUESS (low)
    char* firstBlock = block;  // src: GUESS (medium)
    if (!block) return block;
    long long granularityShift = *self;  // src: GUESS (low)
    u64 reqBytes = size << granularityShift;  // src: GUESS (low)
    for (;;) {
        // Round the block start up to the alignment boundary.
        char* aligned = (char*)(~alignMask & (unsigned long long)(block + alignMask));  // src: GUESS (low)
        unsigned long long gap = aligned - block;  // src: GUESS (low)
        if (aligned != block) {
            do {
                if (gap >= 0x80) break;
                aligned += alignMask + 1;
                gap += alignMask + 1;
            } while (gap);
        }
        if (aligned + reqBytes <= block + (*((unsigned long long*)block + 9) << granularityShift)) break;
        block = ((Struct_1411b16f0_found*)block)->next;
        // Wrapped back to the start of the ring: re-search with the enlarged size.
        if (block == firstBlock) {
            block = (char*)GRadixTree_GHeapDualTNode_GHeapAllocLite_SizeAccessor_FindGrEq(self + 3, *((unsigned long long*)block + 9) + 1);  // src: GUESS (low)
            firstBlock = block;
            if (!block) return block;
        }
    }
    GRadixTree_GHeapDualTNode_GHeapAllocLite_SizeAccessor_Remove(self + 3, block);  // src: GUESS (low)
    GRadixTree_GHeapDualTNode_GHeapAllocLite_AddrAccessor_Remove(self + 4, block);  // src: GUESS (low)
    self[5] -= *((long long*)block + 9);
    return block;  // src: GUESS (low)
}
