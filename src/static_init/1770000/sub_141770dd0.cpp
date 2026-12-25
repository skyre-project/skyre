// name: Setting_fLockpickBrokenPicksMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa7b8 is the setting "fLockpickBrokenPicksMult")
// sub_141770dd0: set SettingT<GameSettingCollection> vptr into global, call vslot+0x10 on singleton, then tear down the global setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420aa7b8;

extern "C" void sub_141770dd0(void) {
    try {
        Setting_fLockpickBrokenPicksMult = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove(&Setting_fLockpickBrokenPicksMult);
        ((Setting*)&Setting_fLockpickBrokenPicksMult)->Destroy();
    } catch (...) {
        throw;
    }
}
