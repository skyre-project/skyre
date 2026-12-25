// name: Setting_iXPRewardPickLockAverage_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b27d8 is the setting "iXPRewardPickLockAverage")
// sub_14178c8d0: static init for SettingT<GameSettingCollection> global; register via vfunc +0x10, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420b27d8;

extern "C" void sub_14178c8d0() {
    try {
        DAT_1420b27d8 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420b27d8);
        ((Setting*)&DAT_1420b27d8)->Destroy();
    } catch (...) {
        throw;
    }
}
