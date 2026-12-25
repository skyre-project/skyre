// name: Setting_iXPLevelPickLockVeryEasy_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b2730 is the setting "iXPLevelPickLockVeryEasy")
// sub_14178c1f0: installs SettingT<GameSettingCollection> vtable into global, calls vfunc+0x10 on sub_1401499e0() result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420b2730;

extern "C" void sub_14178c1f0() {
    try {
        DAT_1420b2730 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420b2730);
        ((Setting*)&DAT_1420b2730)->Destroy();
    } catch (...) {
        throw;
    }
}
