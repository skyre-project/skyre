// name: Setting_iPerkHeavyArmorSinkSum_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a89e8 is the setting "iPerkHeavyArmorSinkSum")
// sub_1417762d0: set DAT_1420a89e8 vptr, register it via GameSettingCollection vfunc+0x10, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a89e8;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_1417762d0(void) {
    try {
        DAT_1420a89e8 = (void*)vtbl_1417e0360;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a89e8);
        ((Setting*)&DAT_1420a89e8)->Destroy();
    } catch (...) {
        throw;
    }
}
