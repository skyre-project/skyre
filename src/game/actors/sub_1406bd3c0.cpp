// name: BSTArray::Reserve  // src: GUESS (confidence: low) (builds allocator functor on stack, passes masked capacity from *a1 to BSTArrayBase::ReserveSlot)
// sub_1406bd3c0: build BSTArrayAllocatorFunctor on stack (EH-framed) and call array-reserve helper with cap = *a1 & 0x7FFFFFFF, arg 8
#include <windows.h>
#include "global_names.h"  // global names

extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, void* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" char DAT_141835d38[];

namespace {
struct ArrAllocFunctor {
    void* vt;
    unsigned* self;
    void* pad[2];
    ~ArrAllocFunctor() {}
};
}

extern "C" unsigned sub_1406bd3c0(unsigned* array /* src: GUESS (medium) */) {
    ArrAllocFunctor allocator;  // src: GUESS (medium)
    allocator.vt = BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_8_vftable;
    allocator.self = array;
    unsigned capacity = *array & 0x7FFFFFFFu;  // src: GUESS (medium)
    return BSTArrayBase_AddUninitialized(array + 4, &allocator, capacity, 8);
}
