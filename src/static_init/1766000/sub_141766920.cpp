// name: Setting_fEmbeddedWeaponSwitchChance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4860 is the setting "fEmbeddedWeaponSwitchChance")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>

struct Setting;

extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a4860;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

// sub_141766920: init GameSettingCollection setting-vtable global and dispatch registration.
extern "C" void sub_141766920(void) {
    try {
        DAT_1420a4860 = (void*)vtbl_1417e0360;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a4860);
        ((Setting*)&DAT_1420a4860)->Destroy();
    } catch (...) {
        throw;
    }
}
