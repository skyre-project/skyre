// name: Setting_fCombatBashChanceMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1778 is the setting "fCombatBashChanceMax")
// sub_1417597c0: init global GameSetting (vtbl 0x1417e0360), register with GameSettingCollection, then finalize it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a1778;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_1417597c0(void) {
    try {
        DAT_1420a1778 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a1778);
        ((Setting*)&DAT_1420a1778)->Destroy();
    } catch (...) {
        throw;
    }
}
