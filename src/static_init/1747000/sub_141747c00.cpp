// name: Setting_fLevelScalingMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207b5f0 is the setting "fLevelScalingMult")
// sub_141747c00: store SettingT<GameSettingCollection> vftable into global, dispatch via singleton, then destroy the setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14207b5f0;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141747c00(void) {
    try {
        DAT_14207b5f0 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_14207b5f0);
        ((Setting*)&DAT_14207b5f0)->Destroy();
    } catch (...) {
        throw;
    }
}
