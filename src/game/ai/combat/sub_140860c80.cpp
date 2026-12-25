// name: CombatGroup::AddEntry  // src: GUESS (confidence: medium) (reserves a 0x24-byte slot via BSTArrayBase::ReserveSlot, then copies a 9-dword record into it and re)
// sub_140860c80: reserve a 9-dword entry in a BST array via sub_140ce0a20 and copy the record into it.
#include "types/Struct_14085cce0.h"
#include "global_names.h"  // global names

namespace {
// Struct_140860c80_base: the fields this code uses; src: SHAPE (9 accesses, class not known)
struct Struct_140860c80_base {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
    unsigned int unk10;                 // 10
    unsigned int unk14;                 // 14
    unsigned int unk18;                 // 18
    unsigned int unk1C;                 // 1C
    unsigned int unk20;                 // 20
};
}

namespace {
// Struct_140860c80_bst: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140860c80_bst {
    long long unk00;                    // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned unk10;  // 10
};
static_assert(sizeof(Struct_140860c80_bst) == 0x18, "Struct_140860c80_bst layout");
}
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct FunctorObj {
    void* vt;
    void* arr;
};
}

extern "C" unsigned sub_140860c80(Struct_14085cce0* bst /* src: GUESS (medium) */, unsigned* record /* src: GUESS (high) */) {
    try {
        FunctorObj functor;  // src: GUESS (medium) allocator callback bound to the array
        functor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        functor.arr = bst;
        unsigned index = BSTArrayBase_AddUninitialized(&bst->unk10, &functor,  // src: GUESS (medium) slot index from allocator
                                                       bst->unk08, 0x24);
        long long entryDword = 9LL * (unsigned)index;  // src: GUESS (medium) 9 dwords per entry
        char* base = (char*)bst->unk00;  // src: GUESS (medium) element storage
        ((Struct_140860c80_base*)(&((unsigned int*)base)[entryDword]))->unk00 = record[0];
        ((Struct_140860c80_base*)(&((unsigned int*)base)[entryDword]))->unk04 = record[1];
        ((Struct_140860c80_base*)(&((unsigned int*)base)[entryDword]))->unk08 = record[2];
        ((Struct_140860c80_base*)(&((unsigned int*)base)[entryDword]))->unk0C = record[3];
        ((Struct_140860c80_base*)(&((unsigned int*)base)[entryDword]))->unk10 = record[4];
        ((Struct_140860c80_base*)(&((unsigned int*)base)[entryDword]))->unk14 = record[5];
        ((Struct_140860c80_base*)(&((unsigned int*)base)[entryDword]))->unk18 = record[6];
        ((Struct_140860c80_base*)(&((unsigned int*)base)[entryDword]))->unk1C = record[7];
        ((Struct_140860c80_base*)(&((unsigned int*)base)[entryDword]))->unk20 = record[8];
        return index;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
