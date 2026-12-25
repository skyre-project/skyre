// name: Setting_fPickupWeaponMeleeWeaponDPSMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a47b8 is the setting "fPickupWeaponMeleeWeaponDPSMult")
// sub_141768bd0: stores SettingT<GameSettingCollection> vtable into DAT_1420a47b8, calls vfunc+0x10 on singleton, then sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a47b8;

extern "C" void sub_141768bd0(void) {
    try {
        DAT_1420a47b8 = (void*)vtbl_1417e0360;
        GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        obj->Remove((void*)&DAT_1420a47b8);
        ((Setting*)&DAT_1420a47b8)->Destroy();
    } catch (...) {
        throw;
    }
}
