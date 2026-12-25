// name: Setting_fWeaponBashPCMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5f10 is the setting "fWeaponBashPCMin")
// sub_14176b920: set DAT_1420a5f10 to SettingT<GameSettingCollection> vftable, call virtual +0x10 on sub_1401499e0() result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a5f10;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14176b920(void) {
    try {
        DAT_1420a5f10 = (void*)vtbl_1417e0360;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a5f10);
        ((Setting*)&DAT_1420a5f10)->Destroy();
    } catch (...) {
        throw;
    }
}
