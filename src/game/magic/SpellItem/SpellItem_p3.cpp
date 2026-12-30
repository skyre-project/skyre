// SpellItem: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SpellItem.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with SpellItem.cpp.
#include "types/MagicItem.h"
#include <windows.h>
#include "types/SpellItem.h"
#include "global_names.h"  // global names

namespace {
// Struct_140155120_a0: the fields this code uses; src: SHAPE (8 accesses, class not known)
struct Struct_140155120_a0 {
    unsigned char _pad_0[0x30];
    void* spellItemVtbl;  // 30  src: GUESS (medium)
    unsigned char _pad_38[0x8];
    void* unk40;  // 40
    unsigned char _pad_48[0x48];
    void* unk90;  // 90
    unsigned char _pad_98[0x8];
    void* unkA0;  // A0
    unsigned char _pad_A8[0x8];
    void* unkB0;  // B0
};
}
extern "C" char DAT_1417e5a08[];
extern "C" char DAT_1417e5d98[];
extern "C" char DAT_1417e5dd0[];
extern "C" char DAT_1417e5e08[];
extern "C" char DAT_1417e5e40[];
extern "C" char DAT_1417e5e70[];
extern "C" char DAT_1417df548[];
extern "C" void BaseFormComponent_dtor_d8f60(void* a);  // 1401d8f60

// sub_140155120  name: SpellItem::~SpellItem  // src: GUESS (confidence: medium) (writes the vtable of this class and doesn't return this, so a destructor, goes on to the base's)
// sub_140155120: SpellItem ctor chain (vtable installs, base/member init, tail call to sub_1401500c0)
void SpellItem::Construct_140155120() {
    SKD_FN(140155120);
    // Each vtable slot is installed before base init, then reset to the final vtable.
    (*(void**)this) = SpellItem_vftable;
    (((Struct_140155120_a0*)this)->spellItemVtbl) = SpellItem_vftable_TESFullName;
    (((Struct_140155120_a0*)this)->unk40) = SpellItem_vftable_BGSKeywordForm;
    (((Struct_140155120_a0*)this)->unk90) = SpellItem_vftable_BGSEquipType;
    (((Struct_140155120_a0*)this)->unkA0) = SpellItem_vftable_BGSMenuDisplayObject;
    (((Struct_140155120_a0*)this)->unkB0) = SpellItem_vftable_TESDescription;
    this->ClearEffects();
    (((Struct_140155120_a0*)this)->unkB0) = BaseFormComponent_vftable;
    BaseFormComponent_dtor_d8f60(&(((Struct_140155120_a0*)this)->unkA0));
    (((Struct_140155120_a0*)this)->unk90) = BaseFormComponent_vftable;
    this->MagicItem::Destruct();
}
