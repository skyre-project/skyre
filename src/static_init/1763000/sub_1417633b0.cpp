// name: Setting_fCombatClusterUpdateTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5130 is the setting "fCombatClusterUpdateTime")
// sub_1417633b0: init DAT_1420a5130 to SettingT<GameSettingCollection> vftable, dispatch vcall +0x10 on singleton, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a5130;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_1417633b0(void) {
    try {
        DAT_1420a5130 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove(&DAT_1420a5130);
        ((Setting*)&DAT_1420a5130)->Destroy();
    } catch (...) {
        throw;
    }
}
