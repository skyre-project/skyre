// name: `anonymous namespace'::PerkSelectConfirmCallback::Run  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IMessageBoxCallback; the name our header has for it from CommonLib; LE: operator())
// sub_140982480: if sub_141169530(gA, gB+0x128) succeeds and !a2, call sub_1409790a0(a1->+0x10) and discard its result; returns nothing.
#include "types/PerkSelectConfirmCallback.h"
#include <windows.h>
#include "types/InterfaceStrings.h"
#include "global_names.h"  // global names

extern "C" bool UI_GetMenuOpen_69530(void* self, void* p2);  // 141169530
extern "C" long long StatsMenu_SelectPerk(void* p);  // 1409790a0
extern "C" void* DAT_14219e5c0;
extern "C" InterfaceStrings* DAT_1421a05c8;  // class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)

// body: MUDCRAB (unmapped/support/Obj982480.cpp)
extern "C" void sub_140982480(PerkSelectConfirmCallback* self /* src: GUESS (medium) */, char flag /* src: GUESS (low) */) {
    // src: GUESS (medium) result of the gate call
    if (UI_GetMenuOpen_69530(UI_pInstance, &g_pInterfaceStrings->statsMenu) && !flag)
        StatsMenu_SelectPerk(self->menu);
}
