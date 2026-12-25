// CraftingSubMenus__EnchantConstructMenu__EnchantMenuCallback: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CraftingSubMenus__EnchantConstructMenu__EnchantMenuCallback.h
#include "types/CraftingSubMenus__EnchantConstructMenu__EnchantMenuCallback.h"
#include "global_names.h"  // global names

// Opaque_14091d710_payload: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14091d710_payload;
extern "C" char DAT_1418eec28[];
extern "C" void RefCountImpl_Release(void*);  // 140cf3250
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_14091d710  name: CraftingSubMenus::EnchantConstructMenu::EnchantMenuCallback::`scalar deleting destructor'  // src: LE_MAP (??_GEnchantMenuCallback@EnchantConstructMenu@CraftingSubMenus@@UAEPAXI@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtable, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences))
// IMessageBoxCallback scalar deleting destructor: release +0x10, set vptr, optional sized delete(0x18).
CraftingSubMenus__EnchantConstructMenu__EnchantMenuCallback* CraftingSubMenus__EnchantConstructMenu__EnchantMenuCallback::Destruct_14091d710(char flags /* src: GUESS (high) */) {
    SKD_FN(14091d710);
    Opaque_14091d710_payload* payload = (Opaque_14091d710_payload*)this->subMenu;  // src: GUESS (medium) (released below, slot +0x10)
    if (payload)
        RefCountImpl_Release(payload);
    *((void**)this) = IMessageBoxCallback_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x18);
    return this;  // src: GUESS (low)
}
