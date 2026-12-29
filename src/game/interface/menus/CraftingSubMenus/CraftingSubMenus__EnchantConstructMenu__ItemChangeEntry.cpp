// CraftingSubMenus__EnchantConstructMenu__ItemChangeEntry: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CraftingSubMenus__EnchantConstructMenu__ItemChangeEntry.h
#include "types/Struct_140923860.h"
#include "types/CraftingSubMenus__EnchantConstructMenu__ItemChangeEntry.h"
#include <stdint.h>
#include "types/Inventory3DManager.h"
#include "types/InventoryEntryData.h"
#include "global_names.h"  // global names

// Opaque_14091d930_owned: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14091d930_owned;
// CraftingSubMenus::EnchantConstructMenu entry scalar deleting dtor (ItemChangeEntry -> CategoryListEntry)
struct Owner;
extern "C" void InventoryEntryData_dtor(void* self);  // 140228110
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char DAT_141973d78[];
extern "C" char DAT_141973d48[];
namespace {
struct Obj {
    void* vt;
    char pad[0x10];
    void* member;
};
__forceinline void free_sized(void* p /* src: GUESS (medium) */, unsigned int sz /* src: GUESS (medium) */) {
    operator_delete_sized(p, sz);
}
}
extern "C" bool GFxValue_ObjectInterface_SetMember(void* self, void* slot2, const void* key, void* arg, char resolve);  // 140cf8350
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, void* gfxObj /* src: GUESS (low) */, void* ptr /* src: GUESS (low) */);  // 140cf6890
extern "C" unsigned int InventoryEntryData_GetCountDelta(void* childList /* src: GUESS (medium) */);  // 140228e80
namespace {
struct GFxVal {
    void* p0;
    uint32_t type;
    uint32_t pad;
    union {
        void* ptr;
        double num;
    };
    __forceinline GFxVal(void* s) : p0(nullptr), type(4), ptr(s) {}
    __forceinline GFxVal(double d) : p0(nullptr), type(3), num(d) {}
    __forceinline ~GFxVal() {
        if ((type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(p0, this, ptr);
        }
    }
};
}
extern "C" Inventory3DManager* DAT_1432309f8;
extern "C" unsigned int Inventory3DManager_LoadInventoryItem_3ddd0(char* self, InventoryEntryData* inventoryEntryData);

// sub_14091d930  name: CraftingSubMenus::EnchantConstructMenu::ItemChangeEntry::~ItemChangeEntry  // src: EXE (RTTI CraftingSubMenus::EnchantConstructMenu::ItemChangeEntry; stores vtbl_141973d78 as its own vptr)
// CraftingSubMenus::EnchantConstructMenu entry scalar deleting dtor (ItemChangeEntry -> CategoryListEntry)
CraftingSubMenus__EnchantConstructMenu__ItemChangeEntry* CraftingSubMenus__EnchantConstructMenu__ItemChangeEntry::Destruct_14091d930(unsigned int flag /* src: GUESS (medium) */) {
    SKD_FN(14091d930);
    CraftingSubMenus__EnchantConstructMenu__ItemChangeEntry* self = this;
    // Swap vptr to the ItemChangeEntry table first, then release the owned member if present.
    Opaque_14091d930_owned* owned = (Opaque_14091d930_owned*)self->data;  // src: GUESS (medium)
    (*(void**)self) = CraftingSubMenus_EnchantConstructMenu_ItemChangeEntry_vftable;
    if (owned) {
        InventoryEntryData_dtor(owned);
        free_sized(owned, 0x18);
    }
    // Final vptr is the CategoryListEntry base table; bit 0 of flag requests freeing self.
    (*(void**)self) = CraftingSubMenus_EnchantConstructMenu_CategoryListEntry_vftable;
    if (flag & 1)
        free_sized(self, 0x20);
    return self;
}

// sub_140923860  name: CraftingSubMenus::EnchantConstructMenu::ItemChangeEntry::InitDisplayDataImpl  // src: LE_MAP (?InitDisplayDataImpl@ItemChangeEntry@EnchantConstructMenu@CraftingSubMenus@@UAEXAAVGFxValue@@@Z, matched by vtable slot 0x4 of CraftingSubMenus::EnchantConstructMenu::ItemChangeEntry)
// sub_140923860: set text and count members on GFxValue
void CraftingSubMenus__EnchantConstructMenu__ItemChangeEntry::PopulateGFxMembers(Struct_140923860* ctx /* src: GUESS (low) */) {
    SKD_FN(140923860);
    {
        // first member: text, read via virtual getter at slot 3
        void* str = (void*)this->GetEntryName();  // src: GUESS (medium)
        GFxVal val(str);  // src: GUESS (medium)
        char resolve = (ctx->unk08 & 0x8F) == 8;  // src: GUESS (medium)
        GFxValue_ObjectInterface_SetMember(ctx->unk00, ctx->unk10, "text", &val, resolve);
    }
    {
        // second member: count of the child list at this+0x18
        int count = InventoryEntryData_GetCountDelta(this->data);  // src: GUESS (medium)
        GFxVal val((double)count);  // src: GUESS (medium)
        char resolve = (ctx->unk08 & 0x8F) == 8;  // src: GUESS (medium)
        GFxValue_ObjectInterface_SetMember(ctx->unk00, ctx->unk10, "count", &val, resolve);
    }
}

// sub_140926bb0  name: CraftingSubMenus::EnchantConstructMenu::ItemChangeEntry::Show3D  // src: LE_MAP (?Show3D@ItemChangeEntry@EnchantConstructMenu@CraftingSubMenus@@UAEX_N@Z, matched by vtable slot 0x2 of CraftingSubMenus::EnchantConstructMenu::ItemChangeEntry)
// sub_140926bb0: dispatches to sub_14093ddd0 (with [rcx+0x18] in rdx) or sub_14093e1c0 on global DAT_1432309f8
unsigned int CraftingSubMenus__EnchantConstructMenu__ItemChangeEntry::Show3D_140926bb0(bool shouldLoad /* src: GUESS (medium) */) {
    SKD_FN(140926bb0);
    if (shouldLoad)
        return Inventory3DManager_LoadInventoryItem_3ddd0((char*)g_pInventory3DManager, this->data);
    else
        return g_pInventory3DManager->UnloadInventoryItem();
}
