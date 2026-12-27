// CraftingSubMenus__SmithingMenu__SmithingConfirmCallback: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CraftingSubMenus__SmithingMenu__SmithingConfirmCallback.h
#include "types/CraftingSubMenus__SmithingMenu__SmithingConfirmCallback.h"
#include "global_names.h"  // global names
extern "C" void RefCountImpl_Release(void* p) throw(...);  // 140cf3250
extern "C" void operator_delete_sized(void* block, unsigned int size) throw(...);  // 1415a743c
extern "C" char DAT_1418eec28[];

namespace {
// the callback's reference on its sub-menu: released when the scope ends
struct SubMenuRef_14091da40 {
    void* ptr;
    ~SubMenuRef_14091da40() {
        if (ptr)
            RefCountImpl_Release(ptr);
    }
};
}

// sub_14091da40  name: CraftingSubMenus::SmithingMenu::SmithingConfirmCallback::`scalar deleting destructor'  // src: LE_MAP (??_GSmithingConfirmCallback@SmithingMenu@CraftingSubMenus@@UAEPAXI@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtable, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences))
// body: MUDCRAB (leaves/PtrWrapDeletingDtor.cpp)
CraftingSubMenus__SmithingMenu__SmithingConfirmCallback* CraftingSubMenus__SmithingMenu__SmithingConfirmCallback::Destruct_14091da40(unsigned int freeFlags /* src: GUESS (medium) */) noexcept {
    SKD_FN(14091da40);
    {
        // the sub-menu reference ends before the object is torn down
        SubMenuRef_14091da40 subMenuRef = { subMenu };
    }
    *(char**)this = IMessageBoxCallback_vftable;
    if ((freeFlags & 1) != 0)
        operator_delete_sized(this, 0x18u);  // free this, size 0x18 (flag bit 0)
    return this;
}
