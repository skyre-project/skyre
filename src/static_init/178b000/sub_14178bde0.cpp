// name: Setting_iXPLevelKillCreatureAverage_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b2490 is the setting "iXPLevelKillCreatureAverage")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420b2490;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

// Installs the GameSettingCollection vtable into a global, dispatches slot +0x10 on the singleton, then tears down.
extern "C" void sub_14178bde0(void) {
    try {
        DAT_1420b2490 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove(&DAT_1420b2490);
        ((Setting*)&DAT_1420b2490)->Destroy();
    } catch (...) {
        throw;
    }
}
