// name: Setting_fWeaponConditionJam6_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5838 is the setting "fWeaponConditionJam6")
// Static init thunk: sets vtable on global setting, registers via singleton vfunc +0x10, then calls sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a5838;

extern "C" void sub_14176be20(void) {
    try {
        DAT_1420a5838 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove(&DAT_1420a5838);
        ((Setting*)&DAT_1420a5838)->Destroy();
    } catch (...) {
        throw;
    }
}
