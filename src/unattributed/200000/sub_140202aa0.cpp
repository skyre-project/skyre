// name: BSTArrayBase_RemoveAndReleaseRange  // src: GUESS (confidence: low) (releases refcounted elements in a range, then compacts array via memmove helper and decrements size )
// Release `count` refcounted entries starting at `index` in a counted pointer array; clears all when count == size.
#include "types/_nested.h"
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>

extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

namespace {
__forceinline void release_ref(void* p) {
    if (p && _InterlockedExchangeAdd((volatile long*)((char*)p + 8), -1) == 1)
        ((NiRefObject*)p)->DeleteThis();
}
}

extern "C" void sub_140202aa0(clib::BSTArray<void>* array /* src: GUESS (medium) */, unsigned int index /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    unsigned int size = array->size;  // src: GUESS (medium)
    if (count == size) {
        void** entry = (void**)array->data;  // src: GUESS (medium)
        if (array->data) {
            if (size) {
                unsigned long long remaining = size;  // src: GUESS (medium)
                do {
                    release_ref(*entry);
                    ++entry;
                    --remaining;
                } while (remaining);
            }
            array->size = 0;
        }
    } else {
        void** data = (void**)array->data;  // src: GUESS (medium)
        void** cur = (void**)(&((unsigned long long*)array->data)[(unsigned long long)index]);  // src: GUESS (medium)
        if (count) {
            unsigned long long remaining = count;  // src: GUESS (medium)
            do {
                release_ref(*cur);
                ++cur;
                --remaining;
            } while (remaining);
            size = array->size;
            data = (void**)array->data;
        }
        BSTArrayBase_MoveItems(&array->size, data, index, index + count, size - index - count, 8);
        array->size -= count;
    }
}
