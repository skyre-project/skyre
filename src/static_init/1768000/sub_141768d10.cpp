// name: Setting_fPickupWeaponRangedMeleeDPSRatioThreshold_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4788 is the setting "fPickupWeaponRangedMeleeDPSRatioThreshold")
// sub_141768d10: init global Setting (GameSettingCollection vftable), call vfunc+0x10 on singleton, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a4788;

extern "C" void sub_141768d10(void) {
    try {
        DAT_1420a4788 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        obj->Remove(&DAT_1420a4788);
        ((Setting*)&DAT_1420a4788)->Destroy();
    } catch (...) {
        throw;
    }
}
