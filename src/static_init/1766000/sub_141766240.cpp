// name: Setting_fDamageToWeaponLauncherMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7908 is the setting "fDamageToWeaponLauncherMult")
// sub_141766240: init SettingT<GameSettingCollection> global, call virtual on singleton, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a7908;

extern "C" void sub_141766240(void) {
    try {
        DAT_1420a7908 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a7908);
        ((Setting*)&DAT_1420a7908)->Destroy();
    } catch (...) {
        throw;
    }
}
