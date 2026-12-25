// name: BSTArrayBase::Reallocate  // src: GUESS (confidence: medium) (builds heap allocator functor, passes arr+0x10 and current capacity to ReserveSlot)
// sub_14058f200: build a BSTArray heap-allocator functor on stack and call sub_140ce0a20(this+0x10, &functor, this->cap, 8).
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

extern "C" unsigned sub_14058f200(clib::BSTArray<void>* arr /* src: GUESS (medium) */) {
    struct Fn {
        void* vt;
        char* self;
    };
    try {
        Fn f;  // src: GUESS (medium) allocator functor holding vtable and array pointer
        f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.self = (char*)arr;
        return BSTArrayBase_AddUninitialized(&arr->size, &f, arr->capacity, 8);
    } catch (...) {
        throw;
    }
}
