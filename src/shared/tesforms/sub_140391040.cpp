// name: BSTArray<BGSHeadPart*,BSTArrayHeapAllocator>::Insert  // src: FO4_PDB (order: BSTArray<BGSHeadPart * __ptr64,BSTArrayHeapAllocator>::Insert; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 111, here 114)
// BSTArray<T>::SetAt-style: reserve via sub_140ce0ab0 with heap functor, then store *a3 at data[index] on success.
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140391040_elem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140391040_elem {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_140391040_elem) == 0x8, "Struct_140391040_elem layout");
}

extern "C" bool BSTArrayBase_InsertUninitialized(void* count, void* alloc, void* data, unsigned int cap, unsigned int index, int elem);  // 140ce0ab0
extern "C" char DAT_1417e16e8[];

namespace {
struct ArrFunctor {
    void* vt;
    char* self;
    void* pad[2];
};
}

extern "C" bool sub_140391040(clib::BSTArray<void>* self /* src: GUESS (medium) */, unsigned index /* src: GUESS (medium) */, Struct_140391040_elem* elem /* src: GUESS (medium) */) {
    try {
        ArrFunctor functor;  // src: GUESS (high) (allocator functor passed to sub_140ce0ab0)
        functor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        functor.self = (char*)self;
        bool ok = BSTArrayBase_InsertUninitialized(&self->size, &functor, self->data,  // src: GUESS (low)
                                                   self->capacity, index, 8);  // src: GUESS (high) (result of reserve call)
        if (ok) {
            // store element only when the reserve succeeded
            ((void**)self->data)[(unsigned long long)index] = elem->unk00;
        }
        return ok;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
