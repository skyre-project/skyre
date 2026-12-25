// name: Setting_fIronSightsDOFRange_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a53b8 is the setting "fIronSightsDOFRange")
// sub_141767a00: set DAT_1420a53b8 to SettingT<GameSettingCollection> vftable, call virtual +0x10 on collection, then sub_140fc2320 on the setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a53b8;

extern "C" void sub_141767a00(void) {
    try {
        DAT_1420a53b8 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a53b8);
        ((Setting*)&DAT_1420a53b8)->Destroy();
    } catch (...) {
        throw;
    }
}
