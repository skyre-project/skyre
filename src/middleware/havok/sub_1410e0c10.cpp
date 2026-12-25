// name: hkSolverAllocator::allocate  // src: LE_MAP (?allocate@hkSolverAllocator@@AAEPAXAAH_N@Z, matched by call graph: the one unmatched callee of a matched caller)
// Takes a block from the solver's buffer: the smallest free one that is large enough, or new memory at the end. `size` becomes
// what the caller really got; with `useExactSize` a larger block is always cut. Null if the buffer is full or could not hold the
// list of free blocks any more.
#include <windows.h>
#include "havok_object.h"
#include "types/hkSolverAllocator.h"

namespace {
constexpr int kNone = -1;

__forceinline void RemoveAt(clib::hkArrayOf<hkSolverAllocator__Element>& blocks, int index) {
    --blocks.size;
    for (int i = index; i < blocks.size; ++i) blocks.items[i] = blocks.items[i + 1];
}

__forceinline int FindBestFit(const clib::hkArrayOf<hkSolverAllocator__Element>& blocks, int size) {
    int bestSize = 0x7FFFFFF;
    int best = kNone;
    for (int i = blocks.size - 1; i >= 0; --i) {
        if (blocks.items[i].size < size || blocks.items[i].size >= bestSize) continue;
        bestSize = blocks.items[i].size;
        best = i;
    }
    return best;
}

__forceinline char* TakeBlock(hkSolverAllocator* self, int& size, bool useExactSize) {
    constexpr int kSmallSize = 0x400;  // the rest of a cut would be of no use
    const int wanted = size;
    // Every block that is in use can become a free one, and the list must not grow.
    const int capacity = self->freeElems.capacityAndFlags & havok::kArrayCapacityMask;
    if (self->numAllocatedBlocks + 1 >= 2 * capacity - self->freeElems.size) return nullptr;

    const int best = FindBestFit(self->freeElems, wanted);
    if (best == kNone) {
        if ((int)self->bufferEnd - (int)self->currentEnd < wanted) return nullptr;
        char* block = self->currentEnd;
        self->currentEnd = block + wanted;
        return block;
    }
    hkSolverAllocator__Element& element = self->freeElems.items[best];
    char* block = element.start;
    const bool canTakeAll = !useExactSize || element.size == wanted;
    if (canTakeAll && (2 * element.size <= 3 * wanted || wanted <= kSmallSize)) {
        size = element.size;
        RemoveAt(self->freeElems, best);
    } else {
        element.size -= wanted;
        element.start = block + wanted;
    }
    return block;
}
}  // namespace

extern "C" char* sub_1410e0c10(hkSolverAllocator* self, int* size, bool useExactSize) {
    auto* criticalSection = (CRITICAL_SECTION*)&self->criticalSection;
    EnterCriticalSection(criticalSection);
    char* block = TakeBlock(self, *size, useExactSize);
    if (block) {
        ++self->numAllocatedBlocks;
        const unsigned long long inUse = self->currentEnd - self->bufferStart;
        if (inUse > self->peakUse) self->peakUse = inUse;
    }
    LeaveCriticalSection(criticalSection);
    return block;
}
