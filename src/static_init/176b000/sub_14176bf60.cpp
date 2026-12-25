// name: Setting_fWeaponConditionRateOfFire10_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5988 is the setting "fWeaponConditionRateOfFire10")
// sub_14176bf60: static-init thunk for a SettingT<GameSettingCollection> global; registers it via vtbl+0x10 then calls sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a5988;

extern "C" void sub_14176bf60(void) {
    try {
        DAT_1420a5988 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove(&DAT_1420a5988);
        ((Setting*)&DAT_1420a5988)->Destroy();
    } catch (...) {
        throw;
    }
}
