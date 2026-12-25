// name: Setting_sEnchanting_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420afeb8 is the setting "sEnchanting")
// sub_14177ef70: set SettingT<GameSettingCollection> vptr on global, call virtual +0x10 on singleton, then release it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420afeb8;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14177ef70(void) {
    try {
        DAT_1420afeb8 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove(&DAT_1420afeb8);
        ((Setting*)&DAT_1420afeb8)->Destroy();
    } catch (...) {
        throw;
    }
}
