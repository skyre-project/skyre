// name: Setting_fPlayerHealthHeartbeatSlow_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a86b8 is the setting "fPlayerHealthHeartbeatSlow")
// Static-init thunk: install GameSettingCollection setting vtable into global, register via singleton vfunc+0x10, then teardown.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a86b8;

extern "C" void sub_141772ef0(void) {
    try {
        DAT_1420a86b8 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a86b8);
        ((Setting*)&DAT_1420a86b8)->Destroy();
    } catch (...) {
        throw;
    }
}
