// name: Setting_fStatsStarScale_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420adb78 is the setting "fStatsStarScale")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420adb78;
// sub_14177b0f0: static-init thunk, stores SettingT vtable into global, registers it via vcall, then tears down.
extern "C" void sub_14177b0f0() {
    try {
        DAT_1420adb78 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420adb78);
        ((Setting*)&DAT_1420adb78)->Destroy();
    } catch (...) {
        throw;
    }
}
