// name: Setting_fCombatFlankingDirectionGoalAngleOffset_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2198 is the setting "fCombatFlankingDirectionGoalAngleOffset")
// sub_14175bcf0: stores SettingT<GameSettingCollection> vtable into global, calls singleton vfunc +0x10, then cleanup.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a2198;

extern "C" void sub_14175bcf0(void) {
    try {
        DAT_1420a2198 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a2198);
        ((Setting*)&DAT_1420a2198)->Destroy();
    } catch (...) {
        throw;
    }
}
