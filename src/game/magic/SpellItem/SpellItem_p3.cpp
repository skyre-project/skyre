// SpellItem: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SpellItem.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with SpellItem.cpp.
#include "types/MagicItem.h"
#include <windows.h>
#include "types/SpellItem.h"
#include "global_names.h"  // global names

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
    *(void**)&static_cast<TESFullName&>(*this) = SpellItem_vftable_TESFullName;
    *(void**)&static_cast<BGSKeywordForm&>(*this) = SpellItem_vftable_BGSKeywordForm;
    *(void**)&static_cast<BGSEquipType&>(*this) = SpellItem_vftable_BGSEquipType;
    *(void**)&static_cast<BGSMenuDisplayObject&>(*this) = SpellItem_vftable_BGSMenuDisplayObject;
    *(void**)&static_cast<TESDescription&>(*this) = SpellItem_vftable_TESDescription;
    this->ClearEffects();
    *(void**)&static_cast<TESDescription&>(*this) = BaseFormComponent_vftable;
    BaseFormComponent_dtor_d8f60(&static_cast<BGSMenuDisplayObject&>(*this));
    *(void**)&static_cast<BGSEquipType&>(*this) = BaseFormComponent_vftable;
    this->MagicItem::Destruct();
}
