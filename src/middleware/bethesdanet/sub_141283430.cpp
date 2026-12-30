// name: BSTArray::ReserveStorage_141283430  // src: GUESS (confidence: high) (makes room for the wanted number of elements through the array's allocator functor)
// sub_141283430: cloned from sub_141211560 (same instruction shape; address references re-pointed by shapeclone.py)
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_141283430_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141283430_a1 {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char size[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141283430_a1) == 0x18, "Struct_141283430_a1 layout");
}

extern "C" char DAT_1417e16e8[];

struct IAllocatorFunctor;
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20

namespace {
struct AllocFunctor {
    void* vt;
    char* owner;
    ~AllocFunctor() {}
};
}

extern "C" unsigned sub_141283430(Struct_141283430_a1* a1) {
    try {
        AllocFunctor f;
        f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.owner = (char*)a1;
        return BSTArrayBase_AddUninitialized((unsigned*)&a1->size, (IAllocatorFunctor*)&f, a1->capacity, 0x50u);
    } catch (...) {
        throw;
    }
}
