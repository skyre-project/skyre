// name: BSTArray_RefPtr::RemoveRange  // src: GUESS (confidence: medium) (releases refcounted elements, then shifts the tail down)
#include "types/_nested.h"
#include "types/NiRefObject.h"
#include <intrin.h>
#include <windows.h>
#include "skd_ints.h"

extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

namespace {
__forceinline void ReleaseRef(char* o) {
    if (o && _InterlockedExchangeAdd((volatile long*)(o + 8), -1) == 1)
        ((NiRefObject*)o)->DeleteThis();
}
}

extern "C" __int64 sub_14098c660(clib::BSTArray<void>* self /* src: GUESS (medium) */, unsigned int startIdx /* src: GUESS (medium) */, unsigned int removeCount /* src: GUESS (medium) */) {
    s64 returnValue = 0;  // src: GUESS (high)
    unsigned int curCount = self->size;  // src: GUESS (medium)
    if (removeCount == curCount) {
        // Removing everything: release all elements and reset the count.
        char** elems = (char**)self->data;  // src: GUESS (medium)
        if (self->data) {
            if (curCount) {
                size_t remaining = curCount;  // src: GUESS (high)
                do {
                    ReleaseRef(*elems);
                    ++elems;
                    --remaining;
                } while (remaining);
            }
            self->size = 0;
        }
    } else {
        char** base = (char**)self->data;  // src: GUESS (medium)
        char** cur = (char**)((long long)self->data + 8 * (__int64)startIdx);  // src: GUESS (medium)
        if (removeCount) {
            // Release the removed range before shifting the tail over it.
            unsigned __int64 remaining = removeCount;  // src: GUESS (high)
            do {
                ReleaseRef(*cur);
                ++cur;
                --remaining;
            } while (remaining);
            curCount = self->size;
            base = (char**)self->data;
        }
        BSTArrayBase_MoveItems(&self->size, base, startIdx, startIdx + removeCount,
                               curCount - startIdx - removeCount, 8);
        self->size -= removeCount;
    }
    return returnValue;  // src: GUESS (low)
}
