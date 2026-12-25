// name: Setting_fCheckDeadBodyTimer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a05c0 is the setting "fCheckDeadBodyTimer")
// sub_141751930: set DAT_1420a05c0 to SettingT<GameSettingCollection> vtable, call getter, virtual slot +0x10 dispatch, then tear down the setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a05c0;

extern "C" void sub_141751930(void) {
    try {
        DAT_1420a05c0 = (void*)vtbl_1417e0360;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a05c0);
        ((Setting*)&DAT_1420a05c0)->Destroy();
    } catch (...) {
        throw;
    }
}
