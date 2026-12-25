// name: Setting_fWeaponConditionJam7_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5850 is the setting "fWeaponConditionJam7")
// sub_14176be70: init global SettingT<GameSettingCollection> vftable, call singleton vfunc+0x10, then cleanup.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a5850;

extern "C" void sub_14176be70(void) {
    try {
        DAT_1420a5850 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a5850);
        ((Setting*)&DAT_1420a5850)->Destroy();
    } catch (...) {
        throw;
    }
}
