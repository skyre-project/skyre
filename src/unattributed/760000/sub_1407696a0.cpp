// name: BSTArray_PushBack  // src: GUESS (confidence: medium) (reserves a slot via ReserveSlot, then stores *value at data[index]; returns index)
// BSTArray push-back helper: allocate slot via functor, store *value at data[idx] (no-op on -1).
#include "types/_nested.h"
#include "global_names.h"  // global names

namespace {
// Struct_1407696a0_value: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407696a0_value {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_1407696a0_value) == 0x8, "Struct_1407696a0_value layout");
}

namespace {
struct IAllocatorFunctor;
struct AllocFunctor {
    void* vt;
    char* self;
};
}
extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

extern "C" unsigned sub_1407696a0(clib::BSTArray<void>* self /* src: GUESS (high) */, Struct_1407696a0_value* value /* src: GUESS (medium) */) {
    try {
        AllocFunctor f;  // src: GUESS (medium)
        f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.self = (char*)self;
        unsigned index = BSTArrayBase_AddUninitialized(&self->size, &f, self->capacity, 8);  // src: GUESS (medium)
        if (index != 0xFFFFFFFFu)
            ((void**)(*(char**)self))[index] = value->unk00;
        return index;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
