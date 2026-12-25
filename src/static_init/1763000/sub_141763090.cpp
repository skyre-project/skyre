// name: Setting_fCombatActiveCombatantAttackRangeDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4530 is the setting "fCombatActiveCombatantAttackRangeDistance")
// sub_141763090: init global SettingT<GameSettingCollection> vtable, call virtual on singleton, then finalize setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a4530;

extern "C" void sub_141763090(void) {
    try {
        Setting_fCombatActiveCombatantAttackRangeDistance = vtbl_1417e0360;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&Setting_fCombatActiveCombatantAttackRangeDistance);
        ((Setting*)&Setting_fCombatActiveCombatantAttackRangeDistance)->Destroy();
    } catch (...) {
        throw;
    }
}
