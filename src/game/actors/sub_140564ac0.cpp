// name: BSTArray_Grow  // src: GUESS (confidence: low) (thin wrapper building allocator functor, forwarding array capacity and element size 8 to ReserveSlot)
// sub_140564ac0: build BSTArrayAllocatorFunctor on stack and call sub_140ce0a20(&a1->data, &functor, a1->cap, 8)
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e16e8[];
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctor {
    void* vt;  // src: GUESS (low) functor vtable pointer
    char* owner;  // src: GUESS (medium) array being grown
    AllocFunctor(char* o /* src: GUESS (medium) */) : vt((void*)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable), owner(o) {}
    ~AllocFunctor() {}
};
}

extern "C" unsigned sub_140564ac0(clib::BSTArray<void>* arr /* src: GUESS (medium) */) {
    try {
        AllocFunctor allocator((char*)arr);  // src: GUESS (medium) local functor owning the array
        return BSTArrayBase_AddUninitialized(&arr->size, &allocator, arr->capacity, 8);
    } catch (...) {
        throw;
    }
}
