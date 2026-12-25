// name: clib::BSTArray<void>::push_back  // src: GUESS (confidence: medium) (push-style store comment)
// BSTArray push-style store: idx = sub_140ce0a20(&a1->cap_field, functor, a1->size, 8); if (idx != -1) a1->data[idx] = *a2; return idx
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140662370_value: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140662370_value {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_140662370_value) == 0x8, "Struct_140662370_value layout");
}

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct BSTArrayAllocatorFunctor {
    void* vt;
    void* self;
    void* pad[2];
};
}

extern "C" unsigned sub_140662370(clib::BSTArray<void>* arr /* src: GUESS (medium) */, Struct_140662370_value* value /* src: GUESS (medium) */) {
    try {
        BSTArrayAllocatorFunctor allocator;  // src: GUESS (medium)
        allocator.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocator.self = arr;
        unsigned index = BSTArrayBase_AddUninitialized(&arr->size, &allocator,  // src: GUESS (low)
                                                       arr->capacity, 8);  // src: GUESS (medium)
        if (index != 0xFFFFFFFFu)
            ((void**)arr->data)[index] = value->unk00;
        return index;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
