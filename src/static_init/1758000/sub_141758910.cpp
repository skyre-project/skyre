// name: Setting_fCombatAdvanceOuterRadiusMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1c58 is the setting "fCombatAdvanceOuterRadiusMin")
// sub_141758910: init global setting-vtable slot, virtual-dispatch on singleton, then release.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a1c58;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141758910(void) {
    try {
        DAT_1420a1c58 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a1c58);
        ((Setting*)&DAT_1420a1c58)->Destroy();
    } catch (...) {
        throw;
    }
}
