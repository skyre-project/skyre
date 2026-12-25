// name: Setting_fCombatRangedAttackChanceMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1b20 is the setting "fCombatRangedAttackChanceMax")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a1b20;

// Static-init thunk: install SettingT<GameSettingCollection> vftable into global and run registration.
extern "C" void sub_14175f440(void) {
    try {
        DAT_1420a1b20 = (void*)vtbl_1417e0360;
        GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        obj->Remove((void*)&DAT_1420a1b20);
        ((Setting*)&DAT_1420a1b20)->Destroy();
    } catch (...) {
        throw;
    }
}
