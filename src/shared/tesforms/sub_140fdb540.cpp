// name: BSTArray_RemoveRangeReleaseRefs  // src: GUESS (confidence: medium) (releases refcount on each removed element, compacts array via helper, decrements size by count)
// sub_140fdb540 -- remove `count` refcounted pointers starting at `index` from a pointer array {data, size(+0x10)}: drop the
// reference on each, close the gap with ArrayBase::MoveElements (sub_140ce0980; clamped to the elements actually present) and shrink the size.
#include "types/NiRefObject.h"
#include "types/_nested.h"
#include "skd_ints.h"
#include <intrin.h>

namespace {
// Struct_140fdb540_self: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140fdb540_self {
    unsigned char _pad_0[0x10];
    long long count;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fdb540_self) == 0x18, "Struct_140fdb540_self layout");
}

extern "C" void BSTArrayBase_MoveItems(void*, void*, int, int, int, int);  // 140ce0980
namespace {
struct RelRef {
    long long* p;  // src: GUESS (medium) refcounted object, refcount at +8
    __forceinline ~RelRef() {
        if (_InterlockedExchangeAdd((long*)&((NiRefObject*)p)->_refCount, -1) == 1) ((NiRefObject*)p)->DeleteThis();
    }
};
}
extern "C" void sub_140fdb540(clib::BSTArray<void>* self, unsigned index /* src: GUESS (high) */, unsigned count /* src: GUESS (high) */) {
    unsigned size = ((Struct_140fdb540_self*)self)->count;  // src: GUESS (medium) element count
    unsigned avail = (size - index) - count;  // src: GUESS (medium) elements after the removed range
    unsigned m = count;  // src: GUESS (medium) clamped removal count
    if (avail < count) m = avail;
    char* data = (char*)self->data;  // src: GUESS (medium) element array base
    long long** slot = &((long long**)data)[(unsigned long long)index];  // src: GUESS (medium) first removed slot
    if (count != 0) {
        u64 n = count;  // src: GUESS (medium) loop counter
        do {
            long long* o = *slot;  // src: GUESS (medium) element being removed
            if (o != 0) {
                RelRef r;  // src: GUESS (medium) releases the reference on scope exit
                r.p = o;
            }
            slot = slot + 1;
            n = n - 1;
        } while (n != 0);
        size = ((Struct_140fdb540_self*)self)->count;
        data = (char*)self->data;
    }
    // Close the gap; the helper receives the clamped count.
    BSTArrayBase_MoveItems(&self->size, data, index, size - m, m, 8);
    self->size = (unsigned)((Struct_140fdb540_self*)self)->count - count;
}
