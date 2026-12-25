// name: Setting_sDayMonday_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a360 is the setting "sDayMonday")
// SettingT<GameSettingCollection> static-init thunk: set global vtable, dispatch, tear down.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14207a360;

extern "C" void sub_141743fc0(void) {
    try {
        DAT_14207a360 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_14207a360);
        ((Setting*)&DAT_14207a360)->Destroy();
    } catch (...) {
        throw;
    }
}
