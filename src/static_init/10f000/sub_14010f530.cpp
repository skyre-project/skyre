// name: BSTArrayBase::ReserveCapacity  // src: GUESS (confidence: medium) (builds allocator functor, passes a1+0x10 data slot and a1+8 capacity to ReserveSlot)
// sub_14010f530: build BSTArrayAllocatorFunctor on stack (RAII), call sub_140ce0a20(a1+0x10, &f, a1->cap, 0x10).
#include <windows.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_14010f530_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14010f530_a1 {
    unsigned char _pad_0[0x8];
    unsigned int capacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char count[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14010f530_a1) == 0x18, "Struct_14010f530_a1 layout");
}

struct IAllocatorFunctor;

extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctor {
    void* vt;
    void* owner;
    char pad[8];
    AllocFunctor(void* o) : vt(BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable), owner(o) {}
    ~AllocFunctor() {}
};
}

extern "C" unsigned sub_14010f530(Struct_14010f530_a1* stringArray /* src: GUESS (medium) */) {
    AllocFunctor f(((char*)stringArray));
    return BSTArrayBase_AddUninitialized((unsigned*)&stringArray->count, (IAllocatorFunctor*)&f, stringArray->capacity, 0x10);
}
