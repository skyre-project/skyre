// name: Setting_fWeaponConditionRateOfFire6_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5928 is the setting "fWeaponConditionRateOfFire6")
// sub_14176c140: install SettingT<GameSettingCollection> vtable in global, dispatch slot +0x10 on singleton, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a5928;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14176c140(void) {
    try {
        DAT_1420a5928 = (void*)vtbl_1417e0360;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a5928);
        ((Setting*)&DAT_1420a5928)->Destroy();
    } catch (...) {
        throw;
    }
}
