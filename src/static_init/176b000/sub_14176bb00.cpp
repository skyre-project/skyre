// name: Setting_fWeaponClutterKnockMaxWeaponMass_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6660 is the setting "fWeaponClutterKnockMaxWeaponMass")
// sub_14176bb00: store GameSettingCollection SettingT vtable to global, call getter + vslot 0x10, then teardown.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a6660;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14176bb00(void) {
    try {
        DAT_1420a6660 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a6660);
        ((Setting*)&DAT_1420a6660)->Destroy();
    } catch (...) {
        throw;
    }
}
