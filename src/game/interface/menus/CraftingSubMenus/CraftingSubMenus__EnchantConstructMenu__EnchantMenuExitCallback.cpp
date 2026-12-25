// CraftingSubMenus__EnchantConstructMenu__EnchantMenuExitCallback: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CraftingSubMenus__EnchantConstructMenu__EnchantMenuExitCallback.h
#include "types/CraftingSubMenus__EnchantConstructMenu__EnchantMenuExitCallback.h"
#include <stdint.h>
#include "types/UserEvents.h"
#include "types/InterfaceStrings.h"
#include "global_names.h"  // global names
extern "C" void RefCountImpl_Release(void*);  // 140cf3250
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1418eec28[];
extern "C" InterfaceStrings* DAT_1421a05c8;
extern "C" UserEvents* DAT_1432048d0;
extern "C" void SendUIMessage_6eaa0(void* src, int type, void* other);

// sub_14091d830  name: CraftingSubMenus::EnchantConstructMenu::EnchantMenuExitCallback::`scalar deleting destructor'  // src: LE_MAP (??_GEnchantMenuExitCallback@EnchantConstructMenu@CraftingSubMenus@@UAEPAXI@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtable, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences))
// IMessageBoxCallback scalar deleting-dtor body: release member at +0x10, set vtable, optional sized delete(0x18).
CraftingSubMenus__EnchantConstructMenu__EnchantMenuExitCallback* CraftingSubMenus__EnchantConstructMenu__EnchantMenuExitCallback::Destruct_14091d830(char deleteFlags /* src: GUESS (high) */) {
    SKD_FN(14091d830);
    void** self /* src: GUESS (high) */ = (void**)this;
    try {
        void* member10 = self[2];  // src: GUESS (low) (object at +0x10)
        if (member10)
            RefCountImpl_Release(member10);
        self[0] = IMessageBoxCallback_vftable;
        // bit 0 requests the sized operator delete path
        if (deleteFlags & 1)
            operator_delete_sized(self, 0x18);
    } catch (...) {
        throw;
    }
    return (CraftingSubMenus__EnchantConstructMenu__EnchantMenuExitCallback*)self;  // src: GUESS (low)
}

// sub_14091ced0  name: CraftingSubMenus::EnchantConstructMenu::EnchantMenuExitCallback::Run  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IMessageBoxCallback; the name our header has for it from CommonLib; LE: operator())
// sub_14091ced0: clears flag on nested object or dispatches to sub_14116eaa0
void CraftingSubMenus__EnchantConstructMenu__EnchantMenuExitCallback::Run_14091ced0(bool confirmed /* src: GUESS (medium) */) {
    SKD_FN(14091ced0);
    if (!confirmed) {
        SendUIMessage_6eaa0(&g_pInterfaceStrings->craftingMenu, 7, &g_pUserEvents->cancel);
    } else {
        char* p = (char*)this->subMenu;
        p[0x21c] = 0;
    }
}
