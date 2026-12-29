// name: BSTArray::Reserve  // src: GUESS (confidence: low) (thin wrapper passing array capacity and 8-byte element size to BSTArrayBase::ReserveSlot with a temp)
// sub_1406bd380: builds a 0x20-byte allocator-functor temp {vtbl, a1, pad} and calls sub_140ce0a20(a1+0x10, &tmp, a1->cap, 8).
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocTmp {
    void* vt;  // src: GUESS (medium) allocator functor vtable
    char* self;  // src: GUESS (medium) owning array pointer
    char pad[0x10];
    AllocTmp(void* v, char* s) : vt(v), self(s) {}
    ~AllocTmp() {}
};
}

extern "C" unsigned sub_1406bd380(clib::BSTArray<void>* array /* src: GUESS (medium) array whose capacity is read */) {
    AllocTmp f(BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable, (char*)array);  // src: GUESS (high) temp functor passed by address
    return BSTArrayBase_AddUninitialized(&array->size, &f, array->capacity, 8);
}
