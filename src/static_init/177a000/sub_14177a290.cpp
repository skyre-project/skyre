// name: Setting_iShockDebug_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab7a8 is the setting "iShockDebug")
// sub_14177a290: init SettingT<GameSettingCollection> global, virtual-register it on singleton, then teardown.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420ab7a8;

extern "C" void sub_14177a290(void) {
    try {
        DAT_1420ab7a8 = vtbl_1417e0360;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove(&DAT_1420ab7a8);
        ((Setting*)&DAT_1420ab7a8)->Destroy();
    } catch (...) {
        throw;
    }
}
