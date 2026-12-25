// name: Setting_fCombatApproachTargetSlowdownDecelerationMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3ef0 is the setting "fCombatApproachTargetSlowdownDecelerationMult")
// Static-init thunk: sets SettingT<GameSettingCollection> vftable on global, registers via getter vcall, then sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;
extern "C" char DAT_1420a3ef0[];
extern "C" char DAT_1417e0360[];

extern "C" void sub_141758d70(void)
{
    try {
        *(void**)DAT_1420a3ef0 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* r = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        r->Remove((void*)DAT_1420a3ef0);
        ((Setting*)DAT_1420a3ef0)->Destroy();
    } catch (...) {
        throw;
    }
}
