// name: `anonymous namespace'::ConfirmDestructiveChangesCallback::Run  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IMessageBoxCallback; the name our header has for it from CommonLib; LE: operator())
// sub_140972ad0: gate on sub_141169530(DAT_14219e5c0, DAT_1421a05c8+0x160); if true, forward fields of a1 to sub_14096ae30.
#include "types/RaceSexMenu.h"
#include "types/ConfirmDestructiveChangesCallback.h"
#include "types/InterfaceStrings.h"
#include "global_names.h"  // global names
extern "C" bool UI_GetMenuOpen_69530(char* self, void* p2);  // 141169530
extern "C" long long RaceSexMenu_ChangeHeadPreset_6ae30(RaceSexMenu* self, char flag, unsigned int index, unsigned int slot);  // 14096ae30
extern "C" InterfaceStrings* DAT_1421a05c8;  // class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)
extern "C" char* DAT_14219e5c0;

// body: MUDCRAB (unmapped/support/Obj972ad0.cpp)
extern "C" void sub_140972ad0(ConfirmDestructiveChangesCallback* self /* src: GUESS (medium) */, char flag /* src: GUESS (low) */) {
    if (UI_GetMenuOpen_69530(UI_pInstance, &g_pInterfaceStrings->raceSexMenu))
        RaceSexMenu_ChangeHeadPreset_6ae30(self->menu, flag == 0, self->preset, self->unk18);
}
