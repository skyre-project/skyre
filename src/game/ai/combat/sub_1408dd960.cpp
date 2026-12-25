// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (builds allocator functor from array owner, forwards capacity to BSTArrayBase::ReserveSlot)
// sub_1408dd960: builds a BSTArrayAllocatorFunctor on stack (vtable DAT_1417e16e8, owner a1) and calls sub_140ce0a20(a1+0x10, &f, *(a1+8), 0x40).
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct ArrFunctor {
    void* vt;
    void* owner;
    char pad[0x10];
    ArrFunctor(void* v, void* o) : vt(v), owner(o) {}
};
}

extern "C" __int64 sub_1408dd960(clib::BSTArray<void>* arr /* src: GUESS (medium) */) {
    try {
        ArrFunctor f((void*)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable, (void*)arr);  // src: GUESS (low)
        return BSTArrayBase_AddUninitialized((unsigned*)((__int64)arr + 0x10), &f,
                                             arr->capacity, 0x40);
    } catch (...) {
        throw;
    }
}
