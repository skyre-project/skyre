// name: `anonymous namespace'::ConfirmCloseRaceSexMenuCallback::Run  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IMessageBoxCallback; the name our header has for it from CommonLib; LE: operator())
// sub_140972a80: if sub_141169530(DAT_14219e5c0, DAT_1421a05c8+0x160) is true and a2 is 0, return sub_14096b7d0(a1->+0x10); else return the bool result.
#include "types/RaceSexMenu.h"
#include "types/ConfirmCloseRaceSexMenuCallback.h"
#include <windows.h>
#include "types/InterfaceStrings.h"
#include "global_names.h"  // global names

extern "C" bool UI_GetMenuOpen_69530(char* self, void* p2);  // 141169530
extern "C" long long RaceSexMenu_StartClose(RaceSexMenu* p);  // 14096b7d0
extern "C" char* DAT_14219e5c0;
extern "C" InterfaceStrings* DAT_1421a05c8;  // class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)

extern "C" long long sub_140972a80(ConfirmCloseRaceSexMenuCallback* self /* src: GUESS (medium) */, char flag /* src: GUESS (low) */) {
    bool ok = UI_GetMenuOpen_69530(UI_pInstance, &g_pInterfaceStrings->raceSexMenu);  // src: GUESS (low)
    // Resolve the child only when the global check passes and flag is clear.
    if (ok) {
        if (!flag)
            return RaceSexMenu_StartClose(self->menu);
    }
    return ok;  // src: GUESS (low)
}
