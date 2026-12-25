// name: BSTArray_ReleaseAndRemoveRange  // src: GUESS (confidence: medium) (releases refcounted elements in range, compacts tail via helper, decrements count; sole caller is Re)
// sub_14052f980 -- BSTArray range removal for intrusive-refcounted pointer elements: release [start,start+count) (atomic), then compact via sub_140ce0980 and shrink size.
#include "types/NiRefObject.h"
#include "types/_nested.h"
#include <intrin.h>
#include "skd_ints.h"
extern "C" void BSTArrayBase_MoveItems(void*, void*, int, int, int, int);  // 140ce0980
namespace {
struct Rel {
    long long* obj;  // src: GUESS (medium) refcounted element being released
    ~Rel() {
        if (obj) {
            // Atomic decrement; the last reference triggers the object's release slot (+8).
            if (_InterlockedExchangeAdd((long*)&((NiRefObject*)obj)->_refCount, -1) == 1)
                ((NiRefObject*)obj)->DeleteThis();
        }
    }
};
}
extern "C" void sub_14052f980(clib::BSTArray<void>* arr /* src: GUESS (high) BSTArray object */, unsigned start /* src: GUESS (medium) first index removed */, unsigned count /* src: GUESS (medium) number of elements removed */) {
    unsigned sz = arr->size;  // src: GUESS (medium) current element count
    unsigned avail = (sz - start) - count;  // src: GUESS (medium) elements after the removed range
    unsigned n = count;  // src: GUESS (medium) clamped removal length
    if (avail < count) n = avail;
    char* elems = (char*)arr->data;  // src: GUESS (medium) element buffer of the array
    long long** elemPtr = &((long long**)elems)[(unsigned long long)start];  // src: GUESS (medium) cursor over removed range
    if (count != 0) {
        u64 remaining = count;  // src: GUESS (high) loop counter for removed elements
        do {
            {
                Rel ref;  // src: GUESS (medium) releases each removed element
                ref.obj = *elemPtr;
            }
            ++elemPtr;
            --remaining;
        } while (remaining != 0);
        sz = arr->size;
        elems = (char*)arr->data;
    }
    // Compact the tail over the removed range, then shrink the count.
    BSTArrayBase_MoveItems(&arr->size, elems, start, sz - n, n, 8);
    arr->size = arr->size - count;
}
