// CraftingSubMenus__EnchantConstructMenu__EnchantMenuCallback: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CraftingSubMenus__EnchantConstructMenu__EnchantMenuCallback.h
#include "types/CraftingSubMenus__EnchantConstructMenu__EnchantMenuCallback.h"
#include "global_names.h"  // global names

// Opaque_14091d710_payload: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14091d710_payload;
extern "C" char DAT_1418eec28[];
extern "C" void RefCountImpl_Release(void*) throw(...);  // 140cf3250
extern "C" void operator_delete_sized(void* block, unsigned long long size) throw(...);  // 1415a743c

namespace {
struct CallbackBase_14091d710 {
    void* vtbl;
    unsigned long long refCount;  // 08
    __forceinline ~CallbackBase_14091d710() { vtbl = IMessageBoxCallback_vftable; }
};
struct CallbackMenu_14091d710 {
    void* ptr;
    __forceinline ~CallbackMenu_14091d710() {
        if (ptr)
            RefCountImpl_Release(ptr);
    }
};
struct Callback_14091d710 : CallbackBase_14091d710 {
    CallbackMenu_14091d710 subMenu;  // 10
    static __forceinline void operator delete(void* block) { operator_delete_sized(block, 0x18); }
};
}

// body: MUDCRAB (skyrim/ui/ExtraHolderNonDelDtor.cpp)
// sub_14091d710  name: CraftingSubMenus::EnchantConstructMenu::EnchantMenuCallback::`scalar deleting destructor'  // src: LE_MAP (??_GEnchantMenuCallback@EnchantConstructMenu@CraftingSubMenus@@UAEPAXI@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtable, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences))
// IMessageBoxCallback scalar deleting destructor: release +0x10, set vptr, optional sized delete(0x18).
CraftingSubMenus__EnchantConstructMenu__EnchantMenuCallback* CraftingSubMenus__EnchantConstructMenu__EnchantMenuCallback::Destruct_14091d710(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(14091d710);
    ((Callback_14091d710*)this)->~Callback_14091d710();
    if ((flags & 1) != 0)
        Callback_14091d710::operator delete(this);
    return this;
}
