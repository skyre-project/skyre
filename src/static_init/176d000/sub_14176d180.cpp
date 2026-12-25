// name: Setting_iLargeProjectilePickCount_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a49c8 is the setting "iLargeProjectilePickCount")
// sub_14176d180: init GameSettingCollection setting global (vtbl store, register via virtual +0x10, then finalize call)
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a49c8;

extern "C" void sub_14176d180(void) {
    try {
        DAT_1420a49c8 = vtbl_1417e0360;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove(&DAT_1420a49c8);
        ((Setting*)&DAT_1420a49c8)->Destroy();
    } catch (...) {
        throw;
    }
}
