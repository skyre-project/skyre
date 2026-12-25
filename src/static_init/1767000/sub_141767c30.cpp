// name: Setting_fKillCamLevelBias_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7f38 is the setting "fKillCamLevelBias")
// Init global setting vftable, dispatch via collection vfunc+0x10 with the setting, then destroy the setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420a7f38[];
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141767c30(void) {
    try {
        *(void**)DAT_1420a7f38 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove(DAT_1420a7f38);
        ((Setting*)DAT_1420a7f38)->Destroy();
    } catch (...) {
        throw;
    }
}
