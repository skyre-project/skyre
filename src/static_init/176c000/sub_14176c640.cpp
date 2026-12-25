// name: Setting_fWeaponConditionSpread2_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5aa8 is the setting "fWeaponConditionSpread2")
// sub_14176c640: static init of SettingT<GameSettingCollection> global; registers via vfunc+0x10 and finalizes.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a5aa8;

extern "C" void sub_14176c640(void) {
    try {
        DAT_1420a5aa8 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove(&DAT_1420a5aa8);
        ((Setting*)&DAT_1420a5aa8)->Destroy();
    } catch (...) {
        throw;
    }
}
