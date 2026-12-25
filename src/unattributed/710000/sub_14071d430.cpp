// name: BSTArrayBase::Reserve  // src: GUESS (confidence: medium) (builds allocator functor over array header, extracts capacity bits, forwards to ReserveSlot)
// BSTArrayAllocatorFunctor<BSTSmallArrayHeapAllocator<8>> temp + call sub_140ce0a20 (array grow/cap helper)
#include <windows.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" char DAT_141835d38[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size /* src: GUESS (medium) */, void* alloc /* src: GUESS (medium) */, unsigned int cap /* src: GUESS (medium) */, unsigned int arg /* src: GUESS (low) */);  // 140ce0a20

namespace {
struct AllocFn {
    void* vt;
    unsigned* self;
    AllocFn(unsigned* header /* src: GUESS (medium) */) : vt(BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_8_vftable), self(header) {}
    ~AllocFn() {}
};
}

extern "C" unsigned sub_14071d430(unsigned* arr /* src: GUESS (medium) */) {
    AllocFn f(arr);  // src: GUESS (medium) allocator functor wrapping the array header
    unsigned cap = *arr & 0x7FFFFFFFu;  // src: GUESS (medium) low 31 bits = capacity, top bit = flag
    try {
        return BSTArrayBase_AddUninitialized(arr + 4, &f, cap, 4);
    } catch (...) {
        throw;
    }
}
