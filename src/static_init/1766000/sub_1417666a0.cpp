// name: Setting_fDeathForceRangedDamageMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a75a8 is the setting "fDeathForceRangedDamageMax")
// sub_1417666a0: store SettingT vtable into DAT_1420a75a8, call getter + vfunc+0x10 with it, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a75a8;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_1417666a0(void) {
    try {
        DAT_1420a75a8 = (void*)vtbl_1417e0360;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a75a8);
        ((Setting*)&DAT_1420a75a8)->Destroy();
    } catch (...) {
        throw;
    }
}
