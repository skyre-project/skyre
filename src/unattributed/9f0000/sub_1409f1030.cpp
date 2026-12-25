// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (builds a heap allocator functor and passes array+0x10 and capacity to ReserveSlot)
// sub_1409f1030: builds a BSTArrayHeapAllocator functor on the stack and calls sub_140ce0a20 on the array at a1+0x10 with cap = a1->+8, arg 8.
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417e16e8[];
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctor {
    void* vt;  // src: GUESS (medium) allocator vtable pointer from DAT_1417e16e8
    char* owner;  // src: GUESS (medium) array the functor was built for
    AllocFunctor(char* arrayRef /* src: GUESS (medium) array the functor is built for */) : vt((void*)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable), owner(arrayRef) {}
    ~AllocFunctor() {}
};
}

extern "C" unsigned sub_1409f1030(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    AllocFunctor f((char*)array);  // src: GUESS (medium) stack functor passed to the call below
    try {
        return BSTArrayBase_AddUninitialized(&array->size, &f, array->capacity, 8);
    } catch (...) {
        throw;
    }
}
