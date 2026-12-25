// name: ReserveArrayCapacity  // src: GUESS (confidence: low) (wrapper builds allocator functor, masks first dword to capacity, forwards to BSTArrayBase::ReserveSl)
// sub_1407a24a0: builds BSTArrayAllocatorFunctor on stack (vptr,self), calls sub_140ce0a20(a1+0xE, &f, *a1 & 0x7FFFFFFF, 8).
#include <windows.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

namespace {
struct AllocFunctor {
    void* vt;
    unsigned* self;
    ~AllocFunctor() {}
};
}

extern "C" char DAT_14192fba8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

extern "C" unsigned sub_1407a24a0(unsigned* arr /* src: GUESS (medium) */) {
    try {
        AllocFunctor f;  // src: GUESS (medium) allocator functor on stack
        f.vt = BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_48_vftable;
        f.self = arr;
        unsigned cap = *arr & 0x7FFFFFFFu;  // src: GUESS (medium) low 31 bits of first dword
        return BSTArrayBase_AddUninitialized(arr + 0xE, &f, cap, 8);
    } catch (...) {
        throw;
    }
}
