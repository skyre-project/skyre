// CraftingSubMenus__SmithingMenu__SmithingConfirmCallback: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CraftingSubMenus__SmithingMenu__SmithingConfirmCallback.h
#include "types/CraftingSubMenus__SmithingMenu__SmithingConfirmCallback.h"
#include "global_names.h"  // global names
struct Opaque_14091da40_subobject;
extern "C" void RefCountImpl_Release(void* p);  // 140cf3250
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1418eec28[];

// sub_14091da40  name: CraftingSubMenus::SmithingMenu::SmithingConfirmCallback::`scalar deleting destructor'  // src: LE_MAP (??_GSmithingConfirmCallback@SmithingMenu@CraftingSubMenus@@UAEPAXI@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtable, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences))
CraftingSubMenus__SmithingMenu__SmithingConfirmCallback* CraftingSubMenus__SmithingMenu__SmithingConfirmCallback::Destruct_14091da40(char freeFlags /* src: GUESS (medium) */) {
    SKD_FN(14091da40);
    CraftingSubMenus__SmithingMenu__SmithingConfirmCallback* self /* src: GUESS (high) */ = this;
    CraftingSubMenus__SmithingMenu__SmithingConfirmCallback* obj = self;  // src: GUESS (medium)
    Opaque_14091da40_subobject* subobject = (Opaque_14091da40_subobject*)(obj->subMenu);  // src: GUESS (medium)
    if (subobject)
        RefCountImpl_Release(subobject);
    *(char**)obj = IMessageBoxCallback_vftable;
    if ((freeFlags & 1) != 0)
        operator_delete_sized(self, 0x18u);  // free self, size 0x18 (flag bit 0)
    return self;
}
