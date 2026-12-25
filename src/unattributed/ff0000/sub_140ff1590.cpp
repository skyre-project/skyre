// name: BSTArray_Append5Dwords  // src: GUESS (confidence: medium) (copies 5 dwords into a new array slot from sub_140ce0a20 ReserveSlot, elem size 0x14; returns index )
// sub_140ff1590: append 5 dwords (from a2) into self's element array via sub_140ce0a20; returns slot index or -1
#include "types/_nested.h"
#include <stdint.h>
#include <string.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

extern "C" char DAT_1417e16e8[];
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct Functor {
    void* vt;
    void* self;
    ~Functor() {}
};
}

extern "C" unsigned sub_140ff1590(clib::BSTArray<void>* self, unsigned* values /* src: GUESS (medium) */) {
    Functor f;  // src: GUESS (medium) allocator functor passed to the growth helper
    f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    f.self = self;
    unsigned idx = BSTArrayBase_AddUninitialized(&self->size, &f, self->capacity, 0x14u);  // src: GUESS (medium) slot index, -1 on failure
    if (idx != 0xFFFFFFFFu) {
        // each element is 5 dwords (0x14 bytes)
        s64 elemIndex = 5LL * (long long)idx;  // src: GUESS (medium) dword offset of the new slot
        unsigned* d = (unsigned int*)self->data;  // src: GUESS (medium) raw dword view of the element buffer
        d[elemIndex] = values[0];
        d[elemIndex + 1] = values[1];
        d[elemIndex + 2] = values[2];
        d[elemIndex + 3] = values[3];
        d[elemIndex + 4] = values[4];
    }
    return idx;
}
