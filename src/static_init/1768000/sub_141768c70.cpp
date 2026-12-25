// name: Setting_fPickupWeaponRangedDistanceMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4740 is the setting "fPickupWeaponRangedDistanceMax")
// sub_141768c70: stores SettingT<GameSettingCollection> vtable into DAT_1420a4740, then dispatches on sub_1401499e0() result and tears it down.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a4740;

extern "C" void sub_141768c70(void) {
    try {
        DAT_1420a4740 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a4740);
        ((Setting*)&DAT_1420a4740)->Destroy();
    } catch (...) {
        throw;
    }
}
