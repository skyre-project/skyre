// name: Setting_sRestartBecauseContentRemoved_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac630 is the setting "sRestartBecauseContentRemoved")
// SettingT<GameSettingCollection> static init: set vtable, register via getter/vfunc, finalize global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ac630;

extern "C" void sub_141786720(void) {
    try {
        DAT_1420ac630 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove(&DAT_1420ac630);
        ((Setting*)&DAT_1420ac630)->Destroy();
    } catch (...) {
        throw;
    }
}
