// name: Setting_fCombatSpeedValueRun_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b9f40 is the setting "fCombatSpeedValueRun")
// sub_1417a2b20: install SettingT<GameSettingCollection> vtable into global, register via virtual call, then tear down.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420b9f40;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_1417a2b20(void) {
    try {
        DAT_1420b9f40 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420b9f40);
        ((Setting*)&DAT_1420b9f40)->Destroy();
    } catch (...) {
        throw;
    }
}
