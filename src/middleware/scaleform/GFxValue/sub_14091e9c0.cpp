// name: BSTArray::AddUninitialized_14091e9c0  // src: GUESS (confidence: medium) (makes the array's allocator functor and calls BSTArrayBase::AddUninitialized with the element size)
// sub_14091e9c0: BSTArray reserve wrapper; builds a local allocator functor and calls sub_140ce0a20 with capacity = *a1 & 0x7FFFFFFF.
#include <windows.h>
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" char DAT_141974168[];
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20

namespace {
struct AllocF {
    void* vt;
    unsigned* owner;
    long long pad[2];
    AllocF(void* v, unsigned* o) : vt(v), owner(o), pad{0, 0} {}
};
}

extern "C" unsigned sub_14091e9c0(unsigned* array /* src: GUESS (high) */) {
    try {
        AllocF f(BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_12_vftable, array);
        return BSTArrayBase_AddUninitialized(array + 6, (IAllocatorFunctor*)&f, *array & 0x7FFFFFFFu, 4u);
    } catch (...) {
        throw;
    }
}
