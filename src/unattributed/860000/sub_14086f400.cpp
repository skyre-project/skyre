// name: BSTArray::SetAt  // src: GUESS (confidence: medium) (reserves capacity via allocator functor, then stores *val at data[index])
// sub_14086f400: BSTArray<T*> indexed set via heap-allocator functor; stores *val at data[index] if reserve succeeds.
#include "types/_nested.h"
#include <windows.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_14086f400_val: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14086f400_val {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_14086f400_val) == 0x8, "Struct_14086f400_val layout");
}

extern "C" bool BSTArrayBase_InsertUninitialized(void* count, void* alloc, void* data, unsigned int cap, unsigned int index, int elem);  // 140ce0ab0
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctor {
    void* vt;
    void* self;
};
}

extern "C" bool sub_14086f400(clib::BSTArray<void>* self, unsigned index /* src: GUESS (medium) */, Struct_14086f400_val* val /* src: GUESS (medium) */) {
    try {
        AllocFunctor functor;  // src: GUESS (medium) allocator callback passed to reserve
        functor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        functor.self = self;
        bool reserved = BSTArrayBase_InsertUninitialized(&self->size, &functor, self->data,  // src: GUESS (medium) reserve succeeded
                                                         self->capacity, index, 8);
        if (reserved) {
            // store value into array slot after a successful reserve
            ((void**)self->data)[(size_t)index] = val->unk00;
        }
        return reserved;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
