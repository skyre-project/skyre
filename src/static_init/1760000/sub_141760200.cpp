// name: Setting_fCombatSelectTargetSwitchUpdateTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a16e8 is the setting "fCombatSelectTargetSwitchUpdateTime")
// Sets the GameSettingCollection SettingT vtable into a global, calls a vfunc on the singleton, then destroys the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>

struct Setting;

extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a16e8;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141760200(void) {
    try {
        DAT_1420a16e8 = (void*)vtbl_1417e0360;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a16e8);
        ((Setting*)&DAT_1420a16e8)->Destroy();
    } catch (...) {
        throw;
    }
}
