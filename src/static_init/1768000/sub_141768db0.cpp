// name: Setting_fPickupWeaponUnarmedDistanceMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a46e0 is the setting "fPickupWeaponUnarmedDistanceMax")
// sub_141768db0: init global GameSettingCollection setting object, dispatch vfunc +0x10, then finalize.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a46e0;

extern "C" void sub_141768db0(void) {
    try {
        DAT_1420a46e0 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a46e0);
        ((Setting*)&DAT_1420a46e0)->Destroy();
    } catch (...) {
        throw;
    }
}
