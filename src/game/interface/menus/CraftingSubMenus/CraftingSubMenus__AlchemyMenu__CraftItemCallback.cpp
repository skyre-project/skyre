// CraftingSubMenus__AlchemyMenu__CraftItemCallback: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CraftingSubMenus__AlchemyMenu__CraftItemCallback.h
#include "types/CraftingSubMenus__AlchemyMenu__CraftItemCallback.h"
#include "global_names.h"  // global names
extern "C" void RefCountImpl_Release(void* p);  // 140cf3250
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1418eec28[];

// sub_14091d2f0  name: CraftingSubMenus::AlchemyMenu::CraftItemCallback::`scalar deleting destructor'  // src: LE_MAP (??_GCraftItemCallback@AlchemyMenu@CraftingSubMenus@@UAEPAXI@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtable, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences))
CraftingSubMenus__AlchemyMenu__CraftItemCallback* CraftingSubMenus__AlchemyMenu__CraftItemCallback::Destruct_14091d2f0(char freeSelf /* src: GUESS (low) */) {
    SKD_FN(14091d2f0);
    void** self /* src: GUESS (medium) */ = (void**)this;
    try {
        void* child = self[2];  // src: GUESS (medium)
        if (child)
            RefCountImpl_Release(child);
        self[0] = IMessageBoxCallback_vftable;
        // Deleting-destructor path: bit 0 of freeSelf requests freeing this 0x20-byte object.
        if ((freeSelf & 1) != 0)
            operator_delete_sized(self, 0x20);
    } catch (...) {
        throw;
    }
    return (CraftingSubMenus__AlchemyMenu__CraftItemCallback*)self;  // src: GUESS (low)
}
