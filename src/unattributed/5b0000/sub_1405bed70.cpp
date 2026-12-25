// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (builds allocator functor from array, passes this+0x10 size, capacity, and element size 8 to ReserveS)
// sub_1405bed70: build heap-allocator functor on stack, call sub_140ce0a20(this+0x10, &f, this->cap, 8)
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

extern "C" unsigned sub_1405bed70(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    try {
        struct {
            void* vt;
            void* arr;
        } allocFunctor = {(void*)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable, (void*)array};  // BSTArray allocator functor {vtable, array}  // src: GUESS (medium)
        return BSTArrayBase_AddUninitialized(&array->size, &allocFunctor,
                                             array->capacity, 8);
    } catch (...) {
        throw;
    }
}
