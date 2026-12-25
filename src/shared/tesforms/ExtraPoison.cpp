// ExtraPoison: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraPoison.h
#include "types/AlchemyItem.h"
#include "types/SaveLoadManagerState.h"
#include "types/ExtraPoison.h"
#include "global_names.h"  // global names
struct AlchemyItem;
struct BGSSaveLoadGame;
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" bool TESForm_IsCreated(char* self);  // 1401e6010
extern "C" void BGSCreatedObjectManager_DecrementRef(void* param_1, AlchemyItem* param_2);  // 14063f650
extern "C" char DAT_1417e9fb8[];
extern "C" char DAT_1417e5f20[];
extern "C" long long DAT_14219e588;
extern "C" BGSSaveLoadGame* DAT_143223e18;

// sub_14017d590  name: ExtraPoison::~ExtraPoison  // src: COMMONLIB (vtable slot 0x0: ~ExtraPoison() override = default)
// sub_14017d590: calls sub_140184b00; if (a2 & 1) calls sub_1415a743c(a1, 0x20); returns a1.
ExtraPoison* ExtraPoison::DeletingDtor(unsigned char flags /* src: GUESS (medium) */) {
    SKD_FN(14017d590);
    this->Destruct();  // src: GUESS (low)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x20);
    return this;  // src: GUESS (low)
}

// sub_140184b00  name: ExtraPoison::~ExtraPoison  // src: GUESS (confidence: medium) (resets vptr, releases owned pointer at +0x10 via DecrementRef, then sets base vptr; its named caller)
// sub_140184b00: ExtraPoison dtor -- reset vptr, release owned ptr at +0x10 if poisoned-check passes, set BSExtraData vptr.
void** ExtraPoison::Destruct() {
    SKD_FN(140184b00);
    *((void**)this) = ExtraPoison_vftable;
    AlchemyItem* owned = (AlchemyItem*)((void**)this)[2];  // src: GUESS (medium) -- pointer at +0x10
    if (owned) {
        if (TESForm_IsCreated((char*)owned)) {
            SaveLoadManagerState* manager = (SaveLoadManagerState*)pSaveLoadGame;  // src: GUESS (low)
            // flag bit 2 at +0x340 suppresses the release
            if (!manager || (((unsigned)manager->queuedCount) & 2) == 0)
                BGSCreatedObjectManager_DecrementRef((void*)BGSCreatedObjectManager_pInstance, (AlchemyItem*)((void**)this)[2]);
        }
        ((void**)this)[2] = 0;
    }
    *((void**)this) = BSExtraData_vftable;
    return (void**)BSExtraData_vftable;
}
