// name: BSTArray::Push  // src: GUESS (confidence: medium) (reserves a slot via BSTArrayBase::ReserveSlot, then stores *a2 at data[index] and returns it)
// sub_14012c290: BSTArray<T*> push-back helper; grows via sub_140ce0a20 then stores *a2 at data[index].
#include "global_names.h"  // global names
#include "types/_nested.h"

extern "C" char DAT_1417e16e8[];
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, void* alloc, unsigned cap, unsigned arg);  // 140ce0a20

namespace {
struct AllocFunctor {
    void* vt;
    void* self;
    void* pad[2];
    ~AllocFunctor() {}
};
}

extern "C" unsigned sub_14012c290(clib::BSTArray<void>* object /* src: GUESS (low) */, void** element /* src: GUESS (medium) */) {
    AllocFunctor f;
    f.vt = (void*)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    f.self = object;
    unsigned idx = BSTArrayBase_AddUninitialized((unsigned*)&object->size, &f, object->capacity, 8);
    ((void**)object->data)[idx] = *element;
    return idx;
}
