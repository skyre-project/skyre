// name: Setting_fDistanceAutomaticallyActivateDoor_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa2d8 is the setting "fDistanceAutomaticallyActivateDoor")
// sub_14176f700: init GameSettingCollection setting slot (vtbl store, vfunc +0x10 register, cleanup)
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420aa2d8;

extern "C" void sub_14176f700(void) {
    try {
        DAT_1420aa2d8 = (void*)vtbl_1417e0360;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420aa2d8);
        ((Setting*)&DAT_1420aa2d8)->Destroy();
    } catch (...) {
        throw;
    }
}
