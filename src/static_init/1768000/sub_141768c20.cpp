// name: Setting_fPickupWeaponMinDPSImprovementPercent_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a46b0 is the setting "fPickupWeaponMinDPSImprovementPercent")
// sub_141768c20: set global SettingT<GameSettingCollection> vtable, invoke virtual slot 0x10 on singleton, then destroy global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a46b0;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141768c20(void) {
    try {
        DAT_1420a46b0 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a46b0);
        ((Setting*)&DAT_1420a46b0)->Destroy();
    } catch (...) {
        throw;
    }
}
