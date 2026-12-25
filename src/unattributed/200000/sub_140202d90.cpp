// name: BSTArray::RemoveRange  // src: GUESS (confidence: medium) (releases NiPointer refcounts over range, then shifts tail via helper and decrements count)
// sub_140202d90 -- BSTArray<NiPointer> RemoveRange: release elements then compact tail
#include "types/_nested.h"
#include <intrin.h>
#include "skd_ints.h"
extern "C" void BSTArrayBase_MoveItems(void*, void*, int, int, int, int);  // 140ce0980
namespace {
struct RelPtr {
    char* o;
    ~RelPtr() {
        if (o && _InterlockedExchangeAdd((volatile long*)(o + 8), -1) == 1)
            ((void (*)(void*))(*(void***)o)[1])(o);
    }
};
}

extern "C" void sub_140202d90(clib::BSTArray<void>* self, unsigned start /* src: GUESS (medium) */, unsigned count /* src: GUESS (medium) */) {
    unsigned size = self->size;  // src: GUESS (medium) element count
    unsigned avail = size - start - count;  // src: GUESS (medium) elements after the removed range
    unsigned n = count;
    if (avail < count) n = avail;
    char** data = (char**)self->data;  // src: GUESS (medium) element buffer
    char** p = data + start;  // src: GUESS (low) iterator over removed elements
    if (count) {
        u64 k = count;  // src: GUESS (low) loop counter
        do {
            {
                RelPtr elemRef;  // src: GUESS (low) temp holding element ref, released on scope exit
                elemRef.o = *p;
            }
            ++p;
        } while (--k);
        size = self->size;
        data = (char**)self->data;
    }
    BSTArrayBase_MoveItems(&self->size, data, start, size - n, n, 8);  // ArrayBase::MoveElements: shift tail down
    self->size -= count;
}
