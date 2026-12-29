// CraftingSubMenus__EnchantConstructMenu__EnchantmentEntry: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CraftingSubMenus__EnchantConstructMenu__EnchantmentEntry.h
#include "types/Struct_1409237e0.h"
#include "types/Inventory3DManager.h"
#include "types/CraftingSubMenus__EnchantConstructMenu__EnchantmentEntry.h"
#include <windows.h>
#include "types/TESForm.h"
#include "types/MagicItem.h"
#include "global_names.h"  // global names
extern "C" char DAT_141973d48[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, void* t, void* p);  // 140cf6890
extern "C" bool GFxValue_ObjectInterface_SetMember(void* self, void* slot2, const void* key, void* arg, char resolve);  // 140cf8350
extern "C" char DAT_1418eecd4[];
extern "C" long long Inventory3DManager_LoadInventoryItem_3de00(void* param_1, TESForm* param_2, char*);  // 14093de00
extern "C" Inventory3DManager* DAT_1432309f8;

// sub_14091d890  name: CraftingSubMenus::EnchantConstructMenu::CategoryListEntry::~CategoryListEntry  // src: EXE (RTTI CraftingSubMenus::EnchantConstructMenu::CategoryListEntry; scalar deleting destructor stores vtbl_141973d48)
// CraftingSubMenus::EnchantConstructMenu::CategoryListEntry scalar deleting dtor (vtable store + sized delete)
CraftingSubMenus__EnchantConstructMenu__EnchantmentEntry* CraftingSubMenus__EnchantConstructMenu__EnchantmentEntry::Destruct_14091d890(char flags /* src: GUESS (high) */) {
    SKD_FN(14091d890);
    *((void**)this) = CraftingSubMenus_EnchantConstructMenu_CategoryListEntry_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x28u);
    return this;
}

// sub_1409237e0  name: CraftingSubMenus::EnchantConstructMenu::EnchantmentEntry::InitDisplayDataImpl  // src: LE_MAP (?InitDisplayDataImpl@EnchantmentEntry@EnchantConstructMenu@CraftingSubMenus@@UAEXAAVGFxValue@@@Z, matched by vtable slot 0x4 of CraftingSubMenus::EnchantConstructMenu::EnchantmentEntry)
// sub_1409237e0: vtable query on a1, sub_140cf8350 lookup of "text" into a local slot; if bit 6 of the slot flags is set, release via sub_140cf6890.
__int64 CraftingSubMenus__EnchantConstructMenu__EnchantmentEntry::InitDisplayDataImpl_237e0(Struct_1409237e0* ctx /* src: GUESS (low) */) {
    SKD_FN(1409237e0);
    struct Slot {
        void* data;  // src: GUESS (low)
        unsigned int flags;  // src: GUESS (medium) // bit 6 drives the release
        void* extra;  // src: GUESS (low)
    };
    Slot slot;  // src: GUESS (low)
    try {
        long long valueHandle = (long long)this->GetEntryName();  // src: GUESS (low)
        slot.data = 0;
        slot.flags = 4;
        slot.extra = (void*)valueHandle;
        GFxValue_ObjectInterface_SetMember(ctx->unk00, ctx->unk10, DAT_1418eecd4, &slot.data,
                                           (ctx->unk08 & 0x8F) == 8);
        unsigned int releasedFlag = slot.flags >> 6;  // src: GUESS (medium)
        // Release only when the lookup set bit 6 (the GFxValue owns a reference).
        if ((slot.flags & 0x40) != 0) {
            GFxValue_ObjectInterface_ObjectRelease(slot.data, &slot.data, slot.extra);
        }
        return releasedFlag;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_140926b60  name: CraftingSubMenus::EnchantConstructMenu::EnchantmentEntry::Show3D  // src: LE_MAP (?Show3D@EnchantmentEntry@EnchantConstructMenu@CraftingSubMenus@@UAEX_N@Z, matched by vtable slot 0x2 of CraftingSubMenus::EnchantConstructMenu::EnchantmentEntry)
long long CraftingSubMenus__EnchantConstructMenu__EnchantmentEntry::Update3DItemPreview(bool doLoad /* src: GUESS (low) */) {
    SKD_FN(140926b60);
    if (doLoad) {
        // Magic item pointer is stored at +0x18 of the menu object; no header member is available for it.
        MagicItem* magicItem = (MagicItem*)this->data;  // src: GUESS (medium)
        if (magicItem) {
            TESForm* avEffect = magicItem->GetAVEffect();  // src: GUESS (medium)
            if (avEffect)
                return Inventory3DManager_LoadInventoryItem_3de00(g_pInventory3DManager, avEffect, 0);
        }
    }
    g_pInventory3DManager->UnloadInventoryItem();
}
