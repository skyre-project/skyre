// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (builds allocator functor on stack, forwards array capacity and size slot to ReserveSlot wrapper)
// sub_140914fa0: builds a BSTArrayAllocatorFunctor on the stack and forwards to sub_140ce0a20(array+0x10, functor, cap, 8).
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

extern "C" __int64 sub_140914fa0(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    struct Fn {
        void* vt;
        char* self;
    };
    Fn allocFunctor;  // src: GUESS (medium) stack-built allocator functor
    allocFunctor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    allocFunctor.self = (char*)array;
    try {
        return BSTArrayBase_AddUninitialized((char*)array + 0x10, &allocFunctor,
                                             array->capacity, 8);
    } catch (...) {
        throw;
    }
}
