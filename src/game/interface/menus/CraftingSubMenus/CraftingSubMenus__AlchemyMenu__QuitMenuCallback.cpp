// CraftingSubMenus__AlchemyMenu__QuitMenuCallback: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CraftingSubMenus__AlchemyMenu__QuitMenuCallback.h
#include "types/CraftingSubMenus__AlchemyMenu__QuitMenuCallback.h"
#include "global_names.h"  // global names

// Opaque_14091d9e0_heldObject: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14091d9e0_heldObject;
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void RefCountImpl_Release(void*);  // 140cf3250
extern "C" char DAT_1418eec28[];

// sub_14091d9e0  name: CraftingSubMenus::AlchemyMenu::QuitMenuCallback::`scalar deleting destructor'  // src: LE_MAP (??_GQuitMenuCallback@AlchemyMenu@CraftingSubMenus@@UAEPAXI@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtable, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences))
// IMessageBoxCallback scalar deleting destructor (sub_14091d9e0).
CraftingSubMenus__AlchemyMenu__QuitMenuCallback* CraftingSubMenus__AlchemyMenu__QuitMenuCallback::Destruct_14091d9e0(char deleteFlags /* src: GUESS (high) */) {
    SKD_FN(14091d9e0);
    void** self /* src: GUESS (high) */ = (void**)this;
    try {
        Opaque_14091d9e0_heldObject* heldObject = (Opaque_14091d9e0_heldObject*)((CraftingSubMenus__AlchemyMenu__QuitMenuCallback*)self)->subMenu;  // src: GUESS (medium) (released before the vtable reset)
        if (heldObject)
            RefCountImpl_Release(heldObject);
        self[0] = IMessageBoxCallback_vftable;
        if (deleteFlags & 1)
            operator_delete_sized(self, 0x18);
    } catch (...) {
        throw;
    }
    return (CraftingSubMenus__AlchemyMenu__QuitMenuCallback*)self;  // src: GUESS (low)
}
