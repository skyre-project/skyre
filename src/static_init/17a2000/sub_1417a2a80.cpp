// name: Setting_fCombatSpeedValueFastWalk_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b9f10 is the setting "fCombatSpeedValueFastWalk")
// sub_1417a2a80: init global SettingT<GameSettingCollection> vptr, register via vfunc +0x10, then release.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420b9f10;

extern "C" void sub_1417a2a80(void) {
    try {
        DAT_1420b9f10 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove(&DAT_1420b9f10);
        ((Setting*)&DAT_1420b9f10)->Destroy();
    } catch (...) {
        throw;
    }
}
