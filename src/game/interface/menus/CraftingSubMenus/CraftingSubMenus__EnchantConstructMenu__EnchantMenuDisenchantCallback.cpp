// CraftingSubMenus__EnchantConstructMenu__EnchantMenuDisenchantCallback: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CraftingSubMenus__EnchantConstructMenu__EnchantMenuDisenchantCallback.h
#include "types/CraftingSubMenus__EnchantConstructMenu__EnchantMenuDisenchantCallback.h"
#include "types/CraftingSubMenus__EnchantConstructMenu.h"
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" char DAT_1418eec28[];
extern "C" void operator_delete_sized(void* block, unsigned int size) throw(...);  // 1415a743c
extern "C" void RefCountImpl_Release(void* p) throw(...);  // 140cf3250
struct CraftingSubMenus__EnchantConstructMenu;
namespace {
// Struct_14091ce80_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14091ce80_v3 {
    unsigned char _pad_0[0x118];
    unsigned char listEntries[0x8];  // 118  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of CraftingSubMenus__EnchantConstructMenu)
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
extern "C" void CraftingSubMenus_EnchantConstructMenu_UpdateEntryList(CraftingSubMenus__EnchantConstructMenu* menu, void* entries, char refreshFlag);
extern "C" long long CraftingSubMenus_EnchantConstructMenu_DisenchantSelectedItem(CraftingSubMenus__EnchantConstructMenu* self);

// releases the child object of the destructor when this helper goes out of scope (nullable)
namespace {
struct ChildRef_14091d7d0 {
    void* ptr;
    ~ChildRef_14091d7d0() {
        if (ptr)
            RefCountImpl_Release(ptr);
    }
};
}

// sub_14091d7d0  name: CraftingSubMenus::EnchantConstructMenu::EnchantMenuDisenchantCallback::`scalar deleting destructor'  // src: LE_MAP (??_GEnchantMenuDisenchantCallback@EnchantConstructMenu@CraftingSubMenus@@UAEPAXI@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtable, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences))
// body: MUDCRAB (leaves/PtrWrapDeletingDtor.cpp)
CraftingSubMenus__EnchantConstructMenu__EnchantMenuDisenchantCallback* CraftingSubMenus__EnchantConstructMenu__EnchantMenuDisenchantCallback::Destruct_14091d7d0(unsigned int flags) noexcept {
    SKD_FN(14091d7d0);
    {
        ChildRef_14091d7d0 child{ (void*)this->subMenu };  // src: GUESS (medium)
    }
    *(void**)this = IMessageBoxCallback_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x18);
    return this;  // src: GUESS (low)
}

// sub_14091ce80  name: CraftingSubMenus::EnchantConstructMenu::EnchantMenuDisenchantCallback::Run  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IMessageBoxCallback; the name our header has for it from CommonLib; LE: operator())
// sub_14091ce80: clears entry flag or dispatches to sub_140921de0 based on bool flag
void CraftingSubMenus__EnchantConstructMenu__EnchantMenuDisenchantCallback::Run_14091ce80(bool isConfirmed /* src: GUESS (medium) */) {
    SKD_FN(14091ce80);
    CraftingSubMenus__EnchantConstructMenu* subMenu = (CraftingSubMenus__EnchantConstructMenu*)this->subMenu;
    if (!isConfirmed) {
        CraftingSubMenus_EnchantConstructMenu_DisenchantSelectedItem(subMenu);
        return;
    }
    uint32_t idx = subMenu->highlightIndex;
    if (idx < subMenu->listEntries.size) {
        char** arr = (char**)subMenu->listEntries.data;
        arr[idx][0x10] = 0;
        Struct_14091ce80_v3* reloadedSubMenu = (Struct_14091ce80_v3*)this->subMenu;
        CraftingSubMenus_EnchantConstructMenu_UpdateEntryList((CraftingSubMenus__EnchantConstructMenu*)reloadedSubMenu, &reloadedSubMenu->listEntries, 0);
    }
}
