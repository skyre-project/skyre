// name: Setting_fCombatOrbitTimeMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2780 is the setting "fCombatOrbitTimeMin")
// sub_14175eb30: set global GameSettingCollection setting vtable, call virtual on singleton, then cleanup global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stddef.h>

struct Setting;

extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a2780;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14175eb30(void) {
    try {
        DAT_1420a2780 = (void*)vtbl_1417e0360;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a2780);
        ((Setting*)&DAT_1420a2780)->Destroy();
    } catch (...) {
        throw;
    }
}
