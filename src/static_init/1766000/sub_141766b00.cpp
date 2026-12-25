// name: Setting_fExplosiveProjectileBlockedWaitTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4638 is the setting "fExplosiveProjectileBlockedWaitTime")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a4638;
// Installs SettingT<GameSettingCollection> vftable into global and invokes setting virtual + dtor-like cleanup.
extern "C" void sub_141766b00() {
    try {
        DAT_1420a4638 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a4638);
        ((Setting*)&DAT_1420a4638)->Destroy();
    } catch (...) {
        throw;
    }
}
