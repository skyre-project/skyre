// name: Setting_fCombatFlankingGoalAngleFarMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a21c8 is the setting "fCombatFlankingGoalAngleFarMin")
// sub_14175bf20: init GameSettingCollection setting-vtable global, vcall +0x10 on sub_1401499e0() result, then sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a21c8;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14175bf20(void) {
    try {
        DAT_1420a21c8 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a21c8);
        ((Setting*)&DAT_1420a21c8)->Destroy();
    } catch (...) {
        throw;
    }
}
