// name: Setting_fCombatAcquireWeaponRangedDistanceMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3f08 is the setting "fCombatAcquireWeaponRangedDistanceMin")
// Stores SettingT<GameSettingCollection> vtable into global, virtual-calls on sub_1401499e0 result, then finalizes global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a3f08;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141758410() {
    try {
        DAT_1420a3f08 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a3f08);
        ((Setting*)&DAT_1420a3f08)->Destroy();
    } catch (...) {
        throw;
    }
}
