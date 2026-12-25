// name: BSTArrayBase::Reallocate  // src: GUESS (confidence: low) (builds allocator functor, forwards array+0x10 and capacity at alignment 16 to ReserveSlot)
// Thunk: builds a BSTArrayAllocatorFunctor on the stack and calls sub_140ce0a20(a1+0x10, &f, *(uint*)(a1+8), 16).
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

extern "C" unsigned sub_140812c30(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    // {vtable, array} from +0 (retail: vtbl at the functor address, ((char*)a1) at +8); a leading pad shifted both by 8
    struct Obj {
        void** vt;
        char* self;
    };  // src: GUESS (low) (functor layout: vtable then array pointer)
    try {
        Obj f;  // src: GUESS (low) (stack functor passed to ReserveSlot)
        f.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.self = (char*)array;
        return BSTArrayBase_AddUninitialized(&array->size, &f, array->capacity, 0x10);
    } catch (...) {
        throw;
    }
}
