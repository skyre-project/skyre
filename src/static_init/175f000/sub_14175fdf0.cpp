// name: Setting_fCombatSearchInvestigateTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3c20 is the setting "fCombatSearchInvestigateTime")
// sub_14175fdf0: init SettingT<GameSettingCollection> global vtable, call getter + vfunc +0x10, then sub_140fc2320 on it
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a3c20;

extern "C" void sub_14175fdf0(void) {
    try {
        Setting_fCombatSearchInvestigateTime = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&Setting_fCombatSearchInvestigateTime);
        ((Setting*)&Setting_fCombatSearchInvestigateTime)->Destroy();
    } catch (...) {
        throw;
    }
}
