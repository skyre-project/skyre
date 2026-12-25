// name: Setting_fCombatSearchLookTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3c38 is the setting "fCombatSearchLookTime")
// sub_14175ffd0: static init thunk; sets SettingT<GameSettingCollection> vftable into global, registers it with the settings collection.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a3c38;

extern "C" void sub_14175ffd0(void) {
    try {
        Setting_fCombatSearchLookTime = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove(&Setting_fCombatSearchLookTime);
        ((Setting*)&Setting_fCombatSearchLookTime)->Destroy();
    } catch (...) {
        throw;
    }
}
