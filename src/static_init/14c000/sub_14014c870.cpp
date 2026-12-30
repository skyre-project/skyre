// name: BSTArray::Init  // src: GUESS (confidence: medium) (builds allocator functor from this, forwards this+0x10 and this[8] capacity to ReserveSlot with fixe)
// sub_14014c870: BSTArray init thunk; builds allocator functor {vtbl, this} and forwards to sub_140ce0a20(this+0x10, &functor, this[8], 0x10).
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_14014c870_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14014c870_a1 {
    unsigned char _pad_0[0x8];
    unsigned int capacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char count[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14014c870_a1) == 0x18, "Struct_14014c870_a1 layout");
}

extern "C" char DAT_1417e16e8[];

struct IAllocatorFunctor;

extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20

namespace {
struct AllocFunctorHome {
    void* vt;
    char* self;
};
}

extern "C" unsigned sub_14014c870(Struct_14014c870_a1* entryArray /* src: GUESS (medium) */) {
    AllocFunctorHome f;
    f.vt = (void*)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    f.self = (char*)entryArray;
    try {
        return BSTArrayBase_AddUninitialized((unsigned*)&entryArray->count, (IAllocatorFunctor*)&f, entryArray->capacity, 0x10);
    } catch (...) {
        throw;
    }
}
