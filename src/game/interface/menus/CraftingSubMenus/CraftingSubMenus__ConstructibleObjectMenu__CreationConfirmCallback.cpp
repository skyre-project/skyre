// CraftingSubMenus__ConstructibleObjectMenu__CreationConfirmCallback: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CraftingSubMenus__ConstructibleObjectMenu__CreationConfirmCallback.h
#include "types/CraftingSubMenus__ConstructibleObjectMenu__CreationConfirmCallback.h"
#include <stddef.h>
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void RefCountImpl_Release(void*);  // 140cf3250
extern "C" char DAT_1418eec28[];
namespace {
struct Base {
    void* vt;
    ~Base() { vt = IMessageBoxCallback_vftable; }
};
struct Member {
    void* p;
    ~Member() {
        if (p) RefCountImpl_Release(p);
    }
};
struct Obj : Base {
    void* pad;
    Member m;
    ~Obj() {}
};
}

// sub_14091d4f0  name: CraftingSubMenus::ConstructibleObjectMenu::CreationConfirmCallback::`scalar deleting destructor'  // src: LE_MAP (??_GCreationConfirmCallback@ConstructibleObjectMenu@CraftingSubMenus@@UAEPAXI@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtable, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences))
// Scalar deleting dtor: release member at +0x10, restore IMessageBoxCallback vptr, optionally free (0x18).
CraftingSubMenus__ConstructibleObjectMenu__CreationConfirmCallback* CraftingSubMenus__ConstructibleObjectMenu__CreationConfirmCallback::scalar_deleting_dtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14091d4f0);
    Obj* o = (Obj*)this;  // src: GUESS (medium)
    o->Obj::~Obj();
    // bit 0 requests the sized delete (free 0x18 bytes)
    if (flags & 1)
        operator_delete_sized(this, 0x18);
    return this;
}
