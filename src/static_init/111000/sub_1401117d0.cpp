// name: AppendStringPairEntry  // src: GUESS (confidence: medium) (reserves a 0x28-byte BSTArray slot, copies two BSStr fields and a qword from a2, returns index)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1401117d0: append a 0x28-byte entry (two BSStr + qword) to a BSTArray, copying from a2; returns index.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1401117d0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401117d0_a1 {
    unsigned char _pad_0[0x8];
    unsigned int capacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char count[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1401117d0_a1) == 0x18, "Struct_1401117d0_a1 layout");
}

namespace {
// Struct_1401117d0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401117d0_a2 {
    void* unk00;                        // 00
    unsigned char _pad_8[0x8];
    void* unk10;                        // 10
    void* unk18;                        // 18
};
static_assert(sizeof(Struct_1401117d0_a2) == 0x20, "Struct_1401117d0_a2 layout");
}

namespace {
// Struct_1401117d0_elem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401117d0_elem {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    void* unk10;                        // 10
    void* unk18;                        // 18
    unsigned int unk20;                 // 20
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_1401117d0_elem) == 0x28, "Struct_1401117d0_elem layout");
}

struct IAllocatorFunctor;
struct BSStr;

extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];
extern "C" char DAT_141b58020[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned sub_1401117d0(Struct_1401117d0_a1* object /* src: GUESS (low) */, Struct_1401117d0_a2* newEntry /* src: GUESS (low) */) {
    void* allocFunctor[6];
    unsigned index;
    try {
        allocFunctor[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocFunctor[1] = object;
        index = BSTArrayBase_AddUninitialized((unsigned*)&object->count, (IAllocatorFunctor*)allocFunctor, object->capacity, 0x28);
        allocFunctor[0] = BSTArrayBase_IAllocatorFunctor_vftable;
        Struct_1401117d0_elem* elem = (Struct_1401117d0_elem*)((char*)*(void**)object + 0x28LL * index);
        elem->unk00 = 0;
        elem->unk08 = 0;
        char* unk18 = str_Empty_19;
        char* unk00 = str_Empty_19;
        if (newEntry->unk00)
            unk00 = (char*)newEntry->unk00;
        BSString_Set_0d710((BSStr*)elem, unk00, 0);
        elem->unk10 = newEntry->unk10;
        elem->unk18 = 0;
        elem->unk20 = 0;
        if (newEntry->unk18)
            unk18 = (char*)newEntry->unk18;
        BSString_Set_0d710((BSStr*)&elem->unk18, unk18, 0);
    } catch (...) {
        throw;
    }
    return index;
}
