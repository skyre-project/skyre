// name: Setting_sRefAttachNodeName_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207bcf0 is the setting "sRefAttachNodeName")
// Static init thunk: set Setting vtable in global, register it via singleton vfunc, then call setting ctor helper
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14207bcf0;

extern "C" void sub_1417496a0() {
    try {
        DAT_14207bcf0 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* mgr = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        mgr->Remove(&DAT_14207bcf0);
        ((Setting*)&DAT_14207bcf0)->Destroy();
    } catch (...) {
        throw;
    }
}
