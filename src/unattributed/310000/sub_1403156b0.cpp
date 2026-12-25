// name: BSTArray_NiPointer_RemoveRange  // src: GUESS (confidence: medium) (releases refcounted NiPointer elements over a range, then compacts the array and shrinks its size)
// sub_1403156b0 -- BSTArray<NiPointer<T>>::RemoveRange(start, count): drop one reference on each
// of `count` elements starting at `start` (refcount lives at obj+0x28, low 10 bits are the
// count; the object at +0x20 gets virtual(+8) called when it hits zero), then compact the array
// via sub_140ce0980 and shrink the size at +0x10.
#include "types/_nested.h"
#include "ref_release.h"
#include <intrin.h>
#include "skd_ints.h"
extern "C" void BSTArrayBase_MoveItems(void* arr, void* data, int start, int tail, int n, int elemSize);  // 140ce0980
namespace {
// Scope guard: releases one reference on the held object when the element goes out of scope.
struct ElemRel {
    char* obj;  // src: GUESS (medium)
    ~ElemRel() {
        if (obj) {
            char* slot = obj + 0x20;  // src: GUESS (medium)
            refs::Release((BSHandleRefObject*)slot);
        }
    }
};
}
extern "C" void sub_1403156b0(clib::BSTArray<void>* self, unsigned start /* src: GUESS (medium) */, unsigned count /* src: GUESS (medium) */) {
    unsigned size = self->size;  // src: GUESS (medium)
    unsigned avail = size - start - count;  // src: GUESS (medium)
    unsigned moveCount = count;  // src: GUESS (low)
    if (avail < count) moveCount = avail;
    char** elem = (char**)(self->data) + start;  // src: GUESS (medium)
    if (count != 0) {
        u64 remaining = count;  // src: GUESS (medium)
        do {
            ElemRel ref = {*elem};  // src: GUESS (low)
            ++elem;
            --remaining;
        } while (remaining != 0);
    }
    BSTArrayBase_MoveItems(&self->size, self->data, start, self->size - moveCount, moveCount, 8);
    self->size = self->size - count;
}
