// name: Setting_fCombatSearchAreaUpdateTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3a28 is the setting "fCombatSearchAreaUpdateTime")
// sub_14175f990: static init for GameSettingCollection Setting global; register via singleton vfunc+0x10, then teardown.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a3a28;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14175f990(void) {
    try {
        DAT_1420a3a28 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove(&DAT_1420a3a28);
        ((Setting*)&DAT_1420a3a28)->Destroy();
    } catch (...) {
        throw;
    }
}
