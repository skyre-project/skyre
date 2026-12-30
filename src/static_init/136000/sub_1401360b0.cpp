// name: BSTArray::Push  // src: GUESS (confidence: medium) (reserves a slot via ReserveSlot, then stores the qword at data+8*index)
// sub_1401360b0: push src qword into self's BSTArray at index returned by sub_140ce0a20 (-1 = fail).
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_1401360b0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401360b0_self {
    unsigned char _pad_0[0x8];
    unsigned int capacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char count[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1401360b0_self) == 0x18, "Struct_1401360b0_self layout");
}
struct IAllocatorFunctor;
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];
namespace {
struct AllocFunctor {
    void* vt;
    char* owner;
};
}
extern "C" unsigned sub_1401360b0(Struct_1401360b0_self* self, unsigned long long* src) {
    unsigned r;
    try {
        AllocFunctor f;
        f.vt = (void*)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.owner = (char*)self;
        r = BSTArrayBase_AddUninitialized((unsigned*)&self->count, (IAllocatorFunctor*)&f, self->capacity, 8);
        if (r != 0xFFFFFFFFu)
            *(unsigned long long*)(*(char**)self + 8ull * r) = *src;
    } catch (...) {
        throw;
    }
    return r;
}
