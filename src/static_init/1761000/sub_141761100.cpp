// name: Setting_iCombatFlankingAngleOffsetGoalCount_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2168 is the setting "iCombatFlankingAngleOffsetGoalCount")
// sub_141761100: store SettingT vftable into global, virtual-dispatch on sub_1401499e0() result, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void** DAT_1420a2168;

extern "C" void sub_141761100(void) {
    try {
        DAT_1420a2168 = (void**)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a2168);
        ((Setting*)&DAT_1420a2168)->Destroy();
    } catch (...) {
        throw;
    }
}
