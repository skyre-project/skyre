// name: hkSolverAllocator::bufFree  // src: HAVOK_SDK (vtable slot 0x4 of hkSolverAllocator, declared by hkMemoryAllocator: void bufFree(void* p, std::int32_t numBytes))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1410e0960: stack/region allocator free -- under the critical section at a1+0x440 returns [a2, a2+a3) to the
// allocator: pops the bump top (a1+0x18) and any free ranges abutting it, otherwise merges or inserts the range
// into the address-sorted free-range array (data a1+0x30, size a1+0x38).
#include "types/hkSolverAllocator.h"
#include <windows.h>

typedef unsigned long long u64;

namespace {
struct Range {
    u64 p;
    int n;
};
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1410e0960(hkSolverAllocator* self, u64 freedAddress /* src: GUESS (medium) */, int count) {
    long long savedCount = count;
    EnterCriticalSection((LPCRITICAL_SECTION)&self->criticalSection);
    u64 currentEnd = (u64)self->currentEnd;
    u64 freedEnd = savedCount + freedAddress;
    --self->numAllocatedBlocks;
    if (freedEnd == currentEnd) {
        *(u64*)&self->currentEnd = currentEnd - savedCount;
        while (self->freeElems.size) {
            Range* range = &(((Range*)self->freeElems.data))[self->freeElems.size - 1];
            if (range->p + range->n != freedAddress)
                break;
            *(u64*)&self->currentEnd = (((Range*)self->freeElems.data))[self->freeElems.size - 1].p;
            --self->freeElems.size;
        }
    } else if (self->freeElems.size == 0) {
        int i = self->freeElems.size;
        self->freeElems.size = i + 1;
        Range* r = &(((Range*)self->freeElems.data))[i];
        r->p = freedAddress;
        r->n = savedCount;
    } else {
        int lastIndex = self->freeElems.size - 1;
        int remaining = lastIndex;
        Range* data = (Range*)self->freeElems.data;
        for (long long searchIndex = lastIndex; searchIndex >= 0; --searchIndex, --remaining) {
            if (data[searchIndex].p < freedAddress)
                break;
        }
        Range* previousRange;
        if (remaining >= 0 && (previousRange = &data[remaining], previousRange->p + previousRange->n == freedAddress)) {
            int mergedCount = previousRange->n + (int)savedCount;
            previousRange->n = mergedCount;
            if (remaining < self->freeElems.size - 1) {
                int nextIndex = remaining + 1;
                Range* nextRange = (Range*)self->freeElems.data;
                if (freedEnd == nextRange[nextIndex].p) {
                    previousRange->n = nextRange[nextIndex].n + mergedCount;
                    --self->freeElems.size;
                    u64* cursor = (u64*)&(((Range*)self->freeElems.data))[nextIndex];
                    int bytesToMove = (self->freeElems.size - nextIndex) << 4;
                    if (bytesToMove > 0) {
                        u64 wordsLeft = ((unsigned)(bytesToMove - 1) >> 3) + 1;
                        do {
                            *cursor = cursor[2];
                            ++cursor;
                        } while (--wordsLeft);
                    }
                }
            }
        } else if (remaining < lastIndex && (((Range*)self->freeElems.data))[remaining + 1].p == freedEnd) {
            Range* followingRange = &(((Range*)self->freeElems.data))[remaining + 1];
            followingRange->n += (int)savedCount;
            followingRange->p = freedAddress;
        } else {
            ++self->freeElems.size;
            Range newRange;
            newRange.p = freedAddress;
            newRange.n = savedCount;
            long long moveIndex = self->freeElems.size - 1;
            long long nextIndex = remaining + 1;
            for (long long i = moveIndex; i > nextIndex; --i)
                (((Range*)self->freeElems.data))[i] = (((Range*)self->freeElems.data))[i - 1];
            (((Range*)self->freeElems.data))[nextIndex] = newRange;
        }
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)&self->criticalSection);
}
