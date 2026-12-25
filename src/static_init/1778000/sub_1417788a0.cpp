// name: Setting_fMagicSummonMaxAppearTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab850 is the setting "fMagicSummonMaxAppearTime")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ab850;

extern "C" void sub_1417788a0(void) {
    try {
        DAT_1420ab850 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove(&DAT_1420ab850);
        ((Setting*)&DAT_1420ab850)->Destroy();
    } catch (...) {
        throw;
    }
}
