// name: Setting_fIdleMarkerAngleTolerance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0e60 is the setting "fIdleMarkerAngleTolerance")
// sub_1417536e0: set GameSettingCollection SettingT vftable on global, virtual-dispatch on singleton, then tear down.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a0e60;

extern "C" void sub_1417536e0(void) {
    try {
        DAT_1420a0e60 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        obj->Remove(&DAT_1420a0e60);
        ((Setting*)&DAT_1420a0e60)->Destroy();
    } catch (...) {
        throw;
    }
}
