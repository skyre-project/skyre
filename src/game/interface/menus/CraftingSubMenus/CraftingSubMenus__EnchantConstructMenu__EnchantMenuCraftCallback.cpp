// CraftingSubMenus__EnchantConstructMenu__EnchantMenuCraftCallback: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CraftingSubMenus__EnchantConstructMenu__EnchantMenuCraftCallback.h
#include "types/CraftingSubMenus__EnchantConstructMenu__EnchantMenuCraftCallback.h"
#include <windows.h>
#include <stddef.h>
#include "global_names.h"  // global names

// Opaque_14091d770_owned: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14091d770_owned;
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void RefCountImpl_Release(void*);  // 140cf3250
extern "C" char DAT_1418eec28[];

// sub_14091d770  name: CraftingSubMenus::EnchantConstructMenu::EnchantMenuCraftCallback::`scalar deleting destructor'  // src: LE_MAP (??_GEnchantMenuCraftCallback@EnchantConstructMenu@CraftingSubMenus@@UAEPAXI@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtable, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences))
// sub_14091d770: scalar deleting dtor for IMessageBoxCallback-style object (vtbl 0x1418eec28, size 0x18)
CraftingSubMenus__EnchantConstructMenu__EnchantMenuCraftCallback* CraftingSubMenus__EnchantConstructMenu__EnchantMenuCraftCallback::Destruct_14091d770(char deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(14091d770);
    void** self /* src: GUESS (high) */ = (void**)this;
    try {
        Opaque_14091d770_owned* owned = (Opaque_14091d770_owned*)self[2];  // src: GUESS (medium) (member at +0x10, released before the vtbl reset)
        if (owned)
            RefCountImpl_Release(owned);
        *self = IMessageBoxCallback_vftable;
        // bit 0 of deleteFlags requests freeing the object's storage (size 0x18)
        if ((deleteFlags & 1) != 0)
            operator_delete_sized(self, 0x18u);
        return (CraftingSubMenus__EnchantConstructMenu__EnchantMenuCraftCallback*)self;
    } catch (...) {
        throw;
    }
}
