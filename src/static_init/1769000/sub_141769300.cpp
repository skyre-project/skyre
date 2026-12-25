// name: Setting_fProjectileReorientTracerMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a74d0 is the setting "fProjectileReorientTracerMin")
// sub_141769300: init global SettingT<GameSettingCollection> vptr, call vslot+0x10 on singleton, then dtor the setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a74d0;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141769300(void) {
    try {
        DAT_1420a74d0 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a74d0);
        ((Setting*)&DAT_1420a74d0)->Destroy();
    } catch (...) {
        throw;
    }
}
