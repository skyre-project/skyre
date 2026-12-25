// name: Setting_fWeaponBashMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5ee0 is the setting "fWeaponBashMin")
// sub_14176b880: static-init thunk for SettingT<GameSettingCollection> global (vftable store, virtual register, release)
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a5ee0;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14176b880(void) {
    try {
        DAT_1420a5ee0 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a5ee0);
        ((Setting*)&DAT_1420a5ee0)->Destroy();
    } catch (...) {
        throw;
    }
}
