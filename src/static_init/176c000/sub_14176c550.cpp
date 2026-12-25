// name: Setting_fWeaponConditionReloadJam9_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5a60 is the setting "fWeaponConditionReloadJam9")
// Stores SettingT<GameSettingCollection> vtable into DAT_1420a5a60, dispatches vfunc+0x10 on sub_1401499e0() result, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char desc_1417e0360[];
extern "C" void* DAT_1420a5a60;

extern "C" void sub_14176c550(void) {
    try {
        DAT_1420a5a60 = (void*)desc_1417e0360;
        GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        obj->Remove((void*)&DAT_1420a5a60);
        ((Setting*)&DAT_1420a5a60)->Destroy();
    } catch (...) {
        throw;
    }
}
