// name: Setting_fCombatDetectionNoticedTimeLimit_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3908 is the setting "fCombatDetectionNoticedTimeLimit")
// Static-init thunk: init global GameSettingCollection setting via vfunc +0x10, then dtor it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>

struct Setting;

extern "C" void* DAT_1420a3908;
extern "C" char vtbl_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14175b110(void) {
    try {
        DAT_1420a3908 = (void*)vtbl_1417e0360;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a3908);
        ((Setting*)&DAT_1420a3908)->Destroy();
    } catch (...) {
        throw;
    }
}
