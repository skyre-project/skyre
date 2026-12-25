// name: BSTArray::Push  // src: GUESS (confidence: medium) (calls BSTArrayBase::ReserveSlot, then stores *a2 into data[slot]; -1 means no store)
// sub_140111af0: BSTArray-style push of *a2 into a1->data at a slot from sub_140ce0a20 (-1 = no store).
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140111af0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140111af0_a1 {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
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

extern "C" unsigned sub_140111af0(Struct_140111af0_a1* a1, void** a2) {
    unsigned r;
    try {
        AllocFunctorTmp f;
        f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.owner = (char*)a1;
        r = BSTArrayBase_AddUninitialized((unsigned*)&a1->unk10, (IAllocatorFunctor*)&f, a1->unk08, 8);
    } catch (...) {
        throw;
    }
    if (r != 0xFFFFFFFFu) {
        void** data = (void**)a1->unk00;
        data[r] = *a2;
    }
    return r;
}
