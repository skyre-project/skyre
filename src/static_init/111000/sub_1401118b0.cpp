// name: AppendStringPairEntry  // src: GUESS (confidence: low) (reserves a 0x28-byte BSTArray slot via ReserveSlot, copies two BSString fields and a qword from sour)
// Append a 0x28-byte {BSStr, qword, BSStr} entry to a BSTArray and fill it from a source pair; returns slot index or -1.
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1401118b0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401118b0_a1 {
    unsigned char _pad_0[0x8];
    unsigned int capacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char count[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1401118b0_a1) == 0x18, "Struct_1401118b0_a1 layout");
}

namespace {
// Struct_1401118b0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401118b0_a2 {
    void* unk00;                        // 00
    unsigned char _pad_8[0x8];
    void* unk10;                        // 10
    void* unk18;                        // 18
};
static_assert(sizeof(Struct_1401118b0_a2) == 0x20, "Struct_1401118b0_a2 layout");
}

namespace {
// Struct_1401118b0_e: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401118b0_e {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    void* unk10;                        // 10
    void* unk18;                        // 18
    unsigned int unk20;                 // 20
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_1401118b0_e) == 0x28, "Struct_1401118b0_e layout");
}

struct BSStr;
struct IAllocatorFunctor;

extern "C" char DAT_141b58020[];
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];

extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20

namespace {
struct FunctorObj {
    void* vt;
    char* owner;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned sub_1401118b0(Struct_1401118b0_a1* stringArray /* src: GUESS (medium) */, Struct_1401118b0_a2* source /* src: GUESS (medium) */) {
    FunctorObj f;
    unsigned slotIndex;
    try {
        f.vt = (void*)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.owner = (char*)stringArray;
        slotIndex = BSTArrayBase_AddUninitialized((unsigned*)&stringArray->count, (IAllocatorFunctor*)&f,
                           stringArray->capacity, 0x28);
        f.vt = (void*)BSTArrayBase_IAllocatorFunctor_vftable;
        if (slotIndex != 0xFFFFFFFFu) {
            Struct_1401118b0_e* e = (Struct_1401118b0_e*)(*(char**)stringArray + (size_t)slotIndex * 5 * 8);
            e->unk00 = 0;
            e->unk08 = 0;
            const char* s1 = str_Empty_19;
            if (source->unk00)
                s1 = (const char*)source->unk00;
            BSString_Set_0d710((BSStr*)e, s1, 0);
            e->unk10 = source->unk10;
            e->unk18 = 0;
            e->unk20 = 0;
            const char* s2 = str_Empty_19;
            if (source->unk18)
                s2 = (const char*)source->unk18;
            BSString_Set_0d710((BSStr*)&e->unk18, s2, 0);
        }
    } catch (...) {
        throw;
    }
    return slotIndex;
}
