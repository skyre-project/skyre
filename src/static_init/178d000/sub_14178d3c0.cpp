// name: Setting_fWeaponBloodLifetime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b2f90 is the setting "fWeaponBloodLifetime")
// sub_14178d3c0: store SettingT<GameSettingCollection> vtable into global, virtual-dispatch on singleton, then call sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420b2f90;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14178d3c0(void) {
    try {
        DAT_1420b2f90 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420b2f90);
        ((Setting*)&DAT_1420b2f90)->Destroy();
    } catch (...) {
        throw;
    }
}
