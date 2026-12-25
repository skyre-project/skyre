// name: Setting_fCombatAcquireWeaponUnarmedDistanceMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3f68 is the setting "fCombatAcquireWeaponUnarmedDistanceMin")
// sub_1417586e0: init global SettingT<GameSettingCollection> vptr, dispatch via getter result, then dtor the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a3f68;

extern "C" void sub_1417586e0(void) {
    try {
        DAT_1420a3f68 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove(&DAT_1420a3f68);
        ((Setting*)&DAT_1420a3f68)->Destroy();
    } catch (...) {
        throw;
    }
}
