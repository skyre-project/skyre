// name: Setting_fCombatStaffTimer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5df0 is the setting "fCombatStaffTimer")
// sub_141765480: init static SettingT<GameSettingCollection> global, register via vfunc +0x10, then call sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a5df0;

extern "C" void sub_141765480(void) {
    try {
        DAT_1420a5df0 = (void*)vtbl_1417e0360;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a5df0);
        ((Setting*)&DAT_1420a5df0)->Destroy();
    } catch (...) {
        throw;
    }
}
