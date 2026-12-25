// name: Setting_sNoDeviceSelected_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac5a0 is the setting "sNoDeviceSelected")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ac5a0;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141782670(void) {
    try {
        DAT_1420ac5a0 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        obj->Remove((void*)&DAT_1420ac5a0);
        ((Setting*)&DAT_1420ac5a0)->Destroy();
    } catch (...) {
        throw;
    }
}
