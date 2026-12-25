// CraftingSubMenus__EnchantConstructMenu__EnchantMenuDisenchantCallback: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CraftingSubMenus__EnchantConstructMenu__EnchantMenuDisenchantCallback.h
#include "types/CraftingSubMenus__EnchantConstructMenu__EnchantMenuDisenchantCallback.h"
#include "types/CraftingSubMenus__EnchantConstructMenu.h"
#include <stdint.h>
#include "global_names.h"  // global names

// Opaque_14091d7d0_child: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14091d7d0_child;
extern "C" char DAT_1418eec28[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void RefCountImpl_Release(void* p);  // 140cf3250
struct CraftingSubMenus__EnchantConstructMenu;
namespace {
// Struct_14091ce80_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14091ce80_v3 {
    unsigned char _pad_0[0x118];
    unsigned char unk118[0x8];  // 118  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14091ce80_v3) == 0x120, "Struct_14091ce80_v3 layout");
}
namespace {
// Struct_14091ce80_v2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14091ce80_v2 {
    unsigned char _pad_0[0x118];
    void* unk118;  // 118
    unsigned char _pad_120[0x8];
    unsigned int unk128;  // 128
    unsigned char _pad_12C[0xDC];
    unsigned int unk208;  // 208
    unsigned char _pad_20C[0x4];
};
static_assert(sizeof(Struct_14091ce80_v2) == 0x210, "Struct_14091ce80_v2 layout");
}
extern "C" void CraftingSubMenus_EnchantConstructMenu_UpdateEntryList(CraftingSubMenus__EnchantConstructMenu* a1, void* a2, char a3);
extern "C" long long CraftingSubMenus_EnchantConstructMenu_DisenchantSelectedItem(CraftingSubMenus__EnchantConstructMenu* a1);

// sub_14091d7d0  name: CraftingSubMenus::EnchantConstructMenu::EnchantMenuDisenchantCallback::`scalar deleting destructor'  // src: LE_MAP (??_GEnchantMenuDisenchantCallback@EnchantConstructMenu@CraftingSubMenus@@UAEPAXI@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtable, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences))
CraftingSubMenus__EnchantConstructMenu__EnchantMenuDisenchantCallback* CraftingSubMenus__EnchantConstructMenu__EnchantMenuDisenchantCallback::Destruct_14091d7d0(char flags /* src: GUESS (medium) */) {
    SKD_FN(14091d7d0);
    CraftingSubMenus__EnchantConstructMenu__EnchantMenuDisenchantCallback* self /* src: GUESS (high) */ = this;
    try {
        Opaque_14091d7d0_child* child = (Opaque_14091d7d0_child*)self->subMenu;  // src: GUESS (medium)
        if (child)
            RefCountImpl_Release(child);
        *(void**)self = IMessageBoxCallback_vftable;
        if ((flags & 1) != 0)
            operator_delete_sized(self, 0x18);
        return self;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_14091ce80  name: CraftingSubMenus::EnchantConstructMenu::EnchantMenuDisenchantCallback::Run  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IMessageBoxCallback; the name our header has for it from CommonLib; LE: operator())
// sub_14091ce80: clears entry flag or dispatches to sub_140921de0 based on bool flag
void CraftingSubMenus__EnchantConstructMenu__EnchantMenuDisenchantCallback::Run_14091ce80(bool a2) {
    SKD_FN(14091ce80);
    CraftingSubMenus__EnchantConstructMenu* subMenu = (CraftingSubMenus__EnchantConstructMenu*)this->subMenu;
    if (!a2) {
        CraftingSubMenus_EnchantConstructMenu_DisenchantSelectedItem(subMenu);
        return;
    }
    uint32_t idx = subMenu->highlightIndex;
    if (idx < subMenu->listEntries.size) {
        char** arr = (char**)subMenu->listEntries.data;
        arr[idx][0x10] = 0;
        Struct_14091ce80_v3* reloadedSubMenu = (Struct_14091ce80_v3*)this->subMenu;
        CraftingSubMenus_EnchantConstructMenu_UpdateEntryList((CraftingSubMenus__EnchantConstructMenu*)reloadedSubMenu, &reloadedSubMenu->unk118, 0);
    }
}
