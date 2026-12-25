// name: Setting_sJourneymanDisplayName_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142079100 is the setting "sJourneymanDisplayName")
// static initializer: set vtable on global setting, register via singleton vfunc, then call helper
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_142079100;

extern "C" void sub_1417414c0() {
    try {
        DAT_142079100 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* mgr = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        mgr->Remove(&DAT_142079100);
        ((Setting*)&DAT_142079100)->Destroy();
    } catch (...) {
        throw;
    }
}
