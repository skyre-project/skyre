// name: Setting_fCombatInventoryOptimalRangePercent_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3410 is the setting "fCombatInventoryOptimalRangePercent")
// sub_14175d5a0: set global SettingT<GameSettingCollection> vtable, call getter + vfunc+0x10, then dtor
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a3410;

extern "C" void sub_14175d5a0(void) {
    try {
        DAT_1420a3410 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        o->Remove((void*)&DAT_1420a3410);
        ((Setting*)&DAT_1420a3410)->Destroy();
    } catch (...) {
        throw;
    }
}
