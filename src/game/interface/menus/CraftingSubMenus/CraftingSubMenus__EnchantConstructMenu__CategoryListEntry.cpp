// CraftingSubMenus__EnchantConstructMenu__CategoryListEntry: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CraftingSubMenus__EnchantConstructMenu__CategoryListEntry.h
#include "types/CraftingSubMenus__EnchantConstructMenu__CategoryListEntry.h"
#include "global_names.h"  // global names
extern "C" char DAT_141973d48[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_14091d1f0  name: CraftingSubMenus::EnchantConstructMenu::CategoryListEntry::~CategoryListEntry  // src: EXE (RTTI CraftingSubMenus::EnchantConstructMenu::CategoryListEntry; scalar deleting destructor slot 0 of vtbl_141973d48)
CraftingSubMenus__EnchantConstructMenu__CategoryListEntry* CraftingSubMenus__EnchantConstructMenu__CategoryListEntry::Destruct_14091d1f0(char flags /* src: GUESS (high) */) {
    SKD_FN(14091d1f0);
    // Install this class's vtable pointer before any teardown.
    *((void**)this) = CraftingSubMenus_EnchantConstructMenu_CategoryListEntry_vftable;
    // Bit 0 of flags requests freeing the object itself (size 0x18).
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x18);
    return this;  // src: GUESS (low)
}
