// name: BSTArray::Push  // src: GUESS (confidence: medium) (calls BSTArrayBase::ReserveSlot, then stores *a2 into data[slot]; -1 means no store)
// sub_140111af0: BSTArray-style push of *a2 into a1->data at a slot from sub_140ce0a20 (-1 = no store).
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140111af0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140111af0_a1 {
    void* entries;                        // 00  src: GUESS (medium)
    unsigned int capacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char count[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140111af0_a1) == 0x18, "Struct_140111af0_a1 layout");
}

struct IAllocatorFunctor;
extern "C" char DAT_1417e16e8[];
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20

namespace {
struct AllocFunctorTmp {
    void* vt;
    char* owner;
};
}

extern "C" unsigned sub_140111af0(Struct_140111af0_a1* pointerArray /* src: GUESS (medium) */, void** source /* src: GUESS (medium) */) {
    unsigned r;
    try {
        AllocFunctorTmp f;
        f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.owner = (char*)pointerArray;
        r = BSTArrayBase_AddUninitialized((unsigned*)&pointerArray->count, (IAllocatorFunctor*)&f, pointerArray->capacity, 8);
    } catch (...) {
        throw;
    }
    if (r != 0xFFFFFFFFu) {
        void** data = (void**)pointerArray->entries;
        data[r] = *source;
    }
    return r;
}
