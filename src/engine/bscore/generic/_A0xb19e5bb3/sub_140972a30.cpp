// name: `anonymous namespace'::ConfirmAndNameCallback::Run  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IMessageBoxCallback; the name our header has for it from CommonLib; LE: operator())
// sub_140972a30: gated call to sub_141169530; if true and !a2, tail-calls sub_14096af50(a1->+0x10).
#include "types/RaceSexMenu.h"
#include "types/ConfirmAndNameCallback.h"
#include "skd_ints.h"
#include "types/InterfaceStrings.h"
#include "global_names.h"  // global names
extern "C" bool UI_GetMenuOpen_69530(char* self, void* p2);  // 141169530
extern "C" __int64 RaceSexMenu_ShowTextEntryField(RaceSexMenu* p);  // 14096af50
extern "C" char* DAT_14219e5c0;
extern "C" InterfaceStrings* DAT_1421a05c8;  // class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)

extern "C" __int64 sub_140972a30(ConfirmAndNameCallback* self /* src: GUESS (low) */, char noTail /* src: GUESS (low) */) {
    // Gate check on the global singleton; its result decides whether the owner is processed.
    s64 gateResult = UI_GetMenuOpen_69530(UI_pInstance, &g_pInterfaceStrings->raceSexMenu);  // src: GUESS (medium)
    if ((char)gateResult) {
        if (!noTail)
            return RaceSexMenu_ShowTextEntryField(self->menu);
    }
    return gateResult;  // src: GUESS (low)
}
