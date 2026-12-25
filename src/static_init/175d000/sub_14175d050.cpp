// name: Setting_fCombatInventoryDesiredRangeScoreMultMid_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a33e0 is the setting "fCombatInventoryDesiredRangeScoreMultMid")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a33e0;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

// sub_14175d050: init GameSettingCollection setting global, dispatch vfunc+0x10 on getter result, then tear down.
extern "C" void sub_14175d050() {
    try {
        DAT_1420a33e0 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a33e0);
        ((Setting*)&DAT_1420a33e0)->Destroy();
    } catch (...) {
        throw;
    }
}
