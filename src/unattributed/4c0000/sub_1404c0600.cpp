// name: BSTArrayBase::Reserve  // src: GUESS (confidence: medium) (builds allocator functor on stack, forwards array capacity and size pointer to BSTArrayBase::Reserve)
// sub_1404c0600: builds a BSTArrayAllocatorFunctor on the stack and calls sub_140ce0a20(a1+0x10, &functor, a1->+8, 12).
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

extern "C" unsigned sub_1404c0600(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    struct Functor {
        void** vt;
        char* self;
    };  // allocator functor: vtable + owning array
    Functor f;  // src: GUESS (medium)
    try {
        f.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.self = (char*)array;
        return BSTArrayBase_AddUninitialized(&array->size, &f, array->capacity, 0xC);
    } catch (...) {
        throw;
    }
}
