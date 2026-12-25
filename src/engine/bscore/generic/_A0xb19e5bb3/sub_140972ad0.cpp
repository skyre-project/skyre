// name: `anonymous namespace'::ConfirmDestructiveChangesCallback::Run  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IMessageBoxCallback; the name our header has for it from CommonLib; LE: operator())
// sub_140972ad0: gate on sub_141169530(DAT_14219e5c0, DAT_1421a05c8+0x160); if true, forward fields of a1 to sub_14096ae30.
#include "types/RaceSexMenu.h"
#include "types/ConfirmDestructiveChangesCallback.h"
#include "types/InterfaceStrings.h"
#include "global_names.h"  // global names
extern "C" bool UI_GetMenuOpen_69530(char* self, void* p2);  // 141169530
extern "C" long long RaceSexMenu_ChangeHeadPreset_6ae30(RaceSexMenu* a1, char a2, unsigned int a3, unsigned int a4);  // 14096ae30
extern "C" InterfaceStrings* DAT_1421a05c8;  // class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)
extern "C" char* DAT_14219e5c0;

extern "C" bool sub_140972ad0(ConfirmDestructiveChangesCallback* self /* src: GUESS (medium) */, char flag /* src: GUESS (low) */) {
    bool gateOpen = UI_GetMenuOpen_69530(UI_pInstance, &g_pInterfaceStrings->raceSexMenu);  // src: GUESS (medium)
    if (!gateOpen)
        return gateOpen;  // src: GUESS (low)
    return RaceSexMenu_ChangeHeadPreset_6ae30(self->menu, flag == 0, self->preset, self->unk18);
}
