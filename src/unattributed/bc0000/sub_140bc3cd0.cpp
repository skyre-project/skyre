// name: BSTArrayBase::Reserve  // src: GUESS (confidence: medium) (builds allocator functor from array header capacity bits, then forwards to ReserveSlot)
// BSTArrayAllocatorFunctor init: cap = *a1 & 0x7FFFFFFF, forwards array at a1+4 to sub_140ce0a20
#include <windows.h>

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char vtbl_141835d38[];

namespace {
struct AllocFunctor {
    void* vt;
    unsigned* self;
};
}

extern "C" unsigned sub_140bc3cd0(unsigned* arr /* src: GUESS (medium) array header: low 31 bits hold capacity */) {
    try {
        AllocFunctor f;  // src: GUESS (medium) allocator functor on the stack
        f.vt = vtbl_141835d38;
        f.self = arr;
        unsigned cap = *arr & 0x7FFFFFFFu;  // src: GUESS (high) capacity mask from the code
        return BSTArrayBase_AddUninitialized(arr + 4, &f, cap, 8);
    } catch (...) {
        throw;
    }
}
