// name: Setting_fWeaponBashPCMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5f28 is the setting "fWeaponBashPCMax")
// sub_14176b8d0: static-init thunk; sets DAT_1420a5f28 vptr, calls getter, vfunc +0x10 on result, then dtor-like sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a5f28;

extern "C" void sub_14176b8d0(void) {
    try {
        DAT_1420a5f28 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove(&DAT_1420a5f28);
        ((Setting*)&DAT_1420a5f28)->Destroy();
    } catch (...) {
        throw;
    }
}
