// name: Setting_fCombatFlankingGoalCheckDistanceMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a22d0 is the setting "fCombatFlankingGoalCheckDistanceMax")
// sub_14175c010: init SettingT<GameSettingCollection> global, dispatch vfunc+0x10 on singleton, then teardown.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a22d0;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14175c010(void) {
    try {
        DAT_1420a22d0 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a22d0);
        ((Setting*)&DAT_1420a22d0)->Destroy();
    } catch (...) {
        throw;
    }
}
