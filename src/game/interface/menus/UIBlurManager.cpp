// UIBlurManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/UIBlurManager.h
#include "types/UIBlurManager.h"
#include <windows.h>
#include "global_names.h"  // global names
struct ImageSpaceModifierInstanceForm;
struct NiAVObject;
struct UIBlurManager;
extern "C" void* DefaultObjectsReadyEvent_RegisterSink(UIBlurManager* self);  // 14031b7d0
extern "C" char DAT_1419844a0[];
extern "C" void* DAT_143230018;
extern "C" ImageSpaceModifierInstanceForm* ImageSpaceModifierInstanceForm_Trigger_a3940(void* param_1, float param_2, NiAVObject* param_3);  // 1402a3940
extern "C" float DAT_141b5be28;

// sub_14098c910  name: UIBlurManager::UIBlurManager  // src: LE_MAP (matched by hand, confidence: medium: body, callers; UIBlurManager::UIBlurManager: stores itself as the singleton, 8 bytes before its event sink part, and registers for events; Main::Init makes it once)
// sub_14098c910: ctor-like init; sets global to self (or 0 if self==-8), vtable, word@+0x18=0, calls sub_14031b7d0, returns self.
UIBlurManager* UIBlurManager::Construct() {
    SKD_FN(14098c910);
    try {
        unsigned long long selfPlus8 = (unsigned long long)this + 8;  // src: GUESS (low) (offset-by-8 wrap check)
        if (selfPlus8 == 0)
            g_pUIBlurManager = 0;
        else
            g_pUIBlurManager = (void*)(selfPlus8 - 8);
        *(void**)this = UIBlurManager_vftable;
        this->blurCount = 0;
        DefaultObjectsReadyEvent_RegisterSink(this);
        return this;
    } catch (...) {
        throw;
    }
}

// sub_14098ca60  name: UIBlurManager::IncrementBlurCount  // src: COMMONLIB (CommonLibSSE-po3)
// sub_14098ca60: if word at +0x18 is zero, call sub_1402a3940(*(a1+0x10), DAT_141b5be28, 0); then increment word at +0x18 and return it.
short UIBlurManager::IncrementBlurCount() {
    SKD_FN(14098ca60);
    short count = this->blurCount;  // src: GUESS (medium) blur count word
    if (!count) {
        // First blur: notify the image space modifier before counting.
        ImageSpaceModifierInstanceForm_Trigger_a3940(this->blurEffect, kFloat_1_copy10, 0);
        count = this->blurCount;
    }
    short next = count + 1;  // src: GUESS (medium) incremented count
    this->blurCount = next;
    return next;  // src: GUESS (low)
}
