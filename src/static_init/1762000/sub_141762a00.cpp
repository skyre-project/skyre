// name: Setting_fBlockWeaponScaling_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7e60 is the setting "fBlockWeaponScaling")
// sub_141762a00: store vtable into global setting, call virtual on singleton, then dtor the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* off_1420a7e60;
extern "C" char vtbl_1417e0360[];

extern "C" void sub_141762a00(void)
{
    try {
        off_1420a7e60 = (void*)vtbl_1417e0360;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove(&off_1420a7e60);
        ((Setting*)&off_1420a7e60)->Destroy();
    } catch (...) {
        throw;
    }
}
