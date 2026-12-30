// VCombatPathingSearchPolicyStandard: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/VCombatPathingSearchPolicyStandard.h
#include "types/VCombatPathingSearchPolicyStandard.h"
#include "polymorphic_object.h"
#include <intrin.h>
namespace {
// Struct_140860a70_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140860a70_refObj {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140860a70_refObj) == 0xC, "Struct_140860a70_refObj layout");
}
namespace {
}
extern "C" void BSPathingLocation_dtor_b6ab0(void* p);
extern "C" void BSTArrayHeapAllocator_Deallocate(void* arr);
extern "C" void BSTArrayBase_dtor_e0ca0(void* count);
extern "C" void BSTArrayHeapAllocator_dtor(void* arr);
// 140ce0f30
namespace {
struct TearScope {
    ~TearScope() {}
};
}

// sub_140860a70  name: CombatRayCastPath::~CombatRayCastPath  // src: FO4_PDB (CombatRayCastPath::~CombatRayCastPath, confidence: medium; stands at the same place in 7 paired functions; 0 neighbours of the same source file paired; size 1.3; callees same 4, other 1)
// Destructor-style teardown: destroys the 0x30-byte elements of the array at +0x70 (count at +0x80),
// frees/clears it, then destroys the members at +0x38 and +0x8 and releases the refcounted
// pointer at +0 (delete via vslot 0 with flag 1 when the count drops to zero).
void VCombatPathingSearchPolicyStandard::Destruct_140860a70() {
    SKD_FN(140860a70);
    VCombatPathingSearchPolicyStandard* self /* src: GUESS (medium) */ = this;
    TearScope g;
    char* elements = (char*)self->entries;  // src: GUESS (medium) array base at +0x70
    unsigned int* count = &self->unk80;  // src: GUESS (medium) element count at +0x80
    if (elements) {
        if (*count) {
            unsigned long long remaining = *count;  // src: GUESS (high) loop counter over elements
            do {
                BSPathingLocation_dtor_b6ab0(elements);
                elements += 0x30;
                --remaining;
            } while (remaining);
        }
        BSTArrayHeapAllocator_Deallocate(&self->entries);
        *count = 0;
    }
    BSTArrayBase_dtor_e0ca0(count);
    BSTArrayHeapAllocator_dtor(&self->entries);
    BSPathingLocation_dtor_b6ab0(&self->unk38);
    BSPathingLocation_dtor_b6ab0(&self->unk08);
    Struct_140860a70_refObj* refObj = (Struct_140860a70_refObj*)self->unk00;  // src: GUESS (medium) refcounted pointer at +0
    if (refObj) {
        if (_InterlockedExchangeAdd((volatile long*)&refObj->refCount, -1) == 1)
            ((PolymorphicObject*)refObj)->DeletingDtor(1);
    }
}
