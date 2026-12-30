// MagicItem: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MagicItem.h
#include "types/QueuedFile.h"
#include "types/MagicItem.h"
#include <intrin.h>
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1401500c0_a0: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_1401500c0_a0 {
    unsigned char _pad_0[0x30];
    void* unk30;  // 30
    unsigned char _pad_38[0x8];
    void* magicItemVtbl;  // 40  src: GUESS (medium)
};
}
struct BGSKeywordForm;
struct TESObject;
extern "C" char DAT_1417e2ea0[];
extern "C" char DAT_1417e3230[];
extern "C" char DAT_1417e3268[];
extern "C" char DAT_1417e1430[];
extern "C" char DAT_1417df548[];
extern "C" void TESObject_dtor_76980(TESObject* holder /* src: GUESS (medium) */);  // 140276980
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void*);  // 140ce0f30
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void* BGSKeywordForm_dtor_d8600(BGSKeywordForm* p);  // 1401d8600

// sub_1401500c0  name: MagicItem::~MagicItem  // src: FO4_PDB (order: between 14014fff0 and 1401501c0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 205, here 218)
void MagicItem::Destruct() {
    SKD_FN(1401500c0);
    (*(void**)this) = MagicItem_vftable;
    (((Struct_1401500c0_a0*)this)->unk30) = MagicItem_vftable_TESFullName;
    (((Struct_1401500c0_a0*)this)->magicItemVtbl) = MagicItem_vftable_BGSKeywordForm;
    this->ClearEffects();
    {
        // release the refcounted object at +0x88; destroy it when the count drops to zero
        QueuedFile* refObj = this->preloadedItem;  // src: GUESS (medium)
        if (refObj && _InterlockedExchangeAdd((volatile long*)&refObj->refCount, -1) == 1)
            ((void (*)(void*, int))(*(QueuedFile_vtbl**)(refObj))->__vecDelDtor)(refObj, 1);
    }
    if (this->effects.data) {
        BSTArrayHeapAllocator_Deallocate(&this->effects);
        this->effects.size = 0;
        BSTArrayBase_dtor_e0ca0(&this->effects.size);
    } else {
        BSTArrayBase_dtor_e0ca0(&this->effects.size);
    }
    BSTArrayHeapAllocator_dtor(&this->effects);
    BGSKeywordForm_dtor_d8600(&static_cast<BGSKeywordForm&>(*this));
    (((Struct_1401500c0_a0*)this)->unk30) = TESFullName_vftable;
    BSFixedString_Release(&this->fullName);
    (((Struct_1401500c0_a0*)this)->unk30) = BaseFormComponent_vftable;
    TESObject_dtor_76980(this);
}
