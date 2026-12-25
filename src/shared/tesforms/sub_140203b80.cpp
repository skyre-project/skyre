// name: BSTArray::RemoveRange  // src: GUESS (confidence: medium) (releases refcounted elements in [idx, idx+count, shifts tail down, shrinks size; clears whole array )
// sub_140203b80 -- BSTArray<RefPtr>::erase(idx, count): release `count` elements starting at idx (clearing the whole array
// when count == size), then shift the tail down with sub_140ce0980 and shrink the size.
#include "types/_nested.h"
#include "skd_ints.h"
#include "types/NiRefObject.h"
#include <intrin.h>
extern "C" void BSTArrayBase_MoveItems(void*, void*, int, int, int, int);  // 140ce0980
namespace {
struct RefPtr {
    char* p;
    ~RefPtr() {
        char* q = p;
        if (q) {
            if (_InterlockedExchangeAdd((volatile long*)(q + 8), -1) == 1) ((NiRefObject*)q)->DeleteThis();
        }
    }
};
}
extern "C" void sub_140203b80(clib::BSTArray<void>* arr /* src: GUESS (medium) */, unsigned idx /* src: GUESS (medium) */, unsigned count /* src: GUESS (medium) */) {
    u64 remaining = count;  // src: GUESS (medium) -- element counter for the release loops
    unsigned size = arr->size;  // src: GUESS (medium) -- current element count
    if (count == size) {
        RefPtr* elem = (RefPtr*)arr->data;  // src: GUESS (medium) -- first element of the buffer
        if (elem != 0) {
            if (size != 0) {
                remaining = size;
                do {
                    elem->~RefPtr();
                    elem++;
                    remaining--;
                } while (remaining != 0);
            }
            arr->size = 0;
        }
    } else {
        long long buffer = (long long)arr->data;  // src: GUESS (medium) -- element buffer base
        RefPtr* elem = (RefPtr*)(buffer + (unsigned long long)idx * 8);  // src: GUESS (medium) -- element at idx
        if (count != 0) {
            do {
                elem->~RefPtr();
                elem++;
                remaining--;
            } while (remaining != 0);
            size = arr->size;
            buffer = (long long)arr->data;
        }
        BSTArrayBase_MoveItems(&arr->size, (void*)buffer, idx, idx + count, (size - idx) - count, 8);
        arr->size -= count;
    }
}
