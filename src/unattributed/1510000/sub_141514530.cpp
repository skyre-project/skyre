// name: BSTArray::RemoveRange  // src: GUESS (confidence: medium) (releases `count` refcounted elements from idx, clears all when count==size, then shifts tail and shr)
// sub_141514530 -- BSTArray<RefPtr>::erase(idx, count): release `count` elements starting at idx (clearing the whole array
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
        char* obj = p;  // src: GUESS (medium) (refcounted object held by the pointer)
        if (obj) {
            if (_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)obj)->_refCount, -1) == 1) ((NiRefObject*)obj)->DeleteThis();
        }
    }
};
}
extern "C" void sub_141514530(clib::BSTArray<void>* arr /* src: GUESS (high) (BSTArray header: data ptr at +0, size at +8) */, unsigned idx, unsigned count) {
    u64 remaining = count;  // src: GUESS (medium) (loop counter for elements to release)
    unsigned size = arr->size;  // src: GUESS (medium) (current array size)
    if (count == size) {
        RefPtr* elem = (RefPtr*)arr->data;  // src: GUESS (medium) (first element)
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
        long long buffer = (long long)arr->data;  // src: GUESS (medium) (element storage base)
        RefPtr* elem = &((RefPtr*)buffer)[(unsigned long long)idx];  // src: GUESS (medium) (first element to erase)
        if (count != 0) {
            do {
                elem->~RefPtr();
                elem++;
                remaining--;
            } while (remaining != 0);
            size = arr->size;
            buffer = (long long)arr->data;
        }
        // shift the tail down over the erased range (ArrayBase::MoveElements), then shrink the size
        BSTArrayBase_MoveItems(&arr->size, (void*)buffer, idx, idx + count, (size - idx) - count, 8);
        arr->size -= count;
    }
}
