// CraftingSubMenus__AlchemyMenu__CraftItemCallback: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CraftingSubMenus__AlchemyMenu__CraftItemCallback.h
#include "types/CraftingSubMenus__AlchemyMenu__CraftItemCallback.h"
#include "global_names.h"  // global names
extern "C" void RefCountImpl_Release(void* p) throw(...);  // 140cf3250
extern "C" void operator_delete_sized(void* block, unsigned long long size) throw(...);  // 1415a743c
extern "C" char DAT_1418eec28[];
namespace {
// the child reference at 0x10; its destructor runs first when the object is destroyed
struct ChildRef_14091d2f0 {
    void* ptr;
    ~ChildRef_14091d2f0() throw(...) {
        if (ptr)
            RefCountImpl_Release(ptr);
    }
};
// the vptr store; the base destructor runs after the members are destroyed
struct DtorBase_14091d2f0 {
    void* vftable;
    ~DtorBase_14091d2f0() noexcept {
        vftable = IMessageBoxCallback_vftable;
    }
};
// the object: the member (child release) is destroyed before the base (vptr store)
struct DtorBody_14091d2f0 : DtorBase_14091d2f0 {
    void* reserved08;
    ChildRef_14091d2f0 child;
};
}

// sub_14091d2f0  name: CraftingSubMenus::AlchemyMenu::CraftItemCallback::`scalar deleting destructor'  // src: LE_MAP (??_GCraftItemCallback@AlchemyMenu@CraftingSubMenus@@UAEPAXI@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtable, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences))
// body: MUDCRAB (leaves/PtrWrapDeletingDtor.cpp)
CraftingSubMenus__AlchemyMenu__CraftItemCallback* CraftingSubMenus__AlchemyMenu__CraftItemCallback::Destruct_14091d2f0(unsigned int freeSelf /* src: GUESS (low) */) noexcept {
    SKD_FN(14091d2f0);
    // destroys the members (child release), then the base (vptr store)
    ((DtorBody_14091d2f0*)this)->~DtorBody_14091d2f0();
    // Deleting-destructor path: bit 0 of freeSelf requests freeing this 0x20-byte object.
    if ((freeSelf & 1) != 0)
        operator_delete_sized(this, 0x20);
    return this;  // src: GUESS (low)
}
