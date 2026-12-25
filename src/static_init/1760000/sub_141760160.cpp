// name: Setting_fCombatSearchUpdateTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3a10 is the setting "fCombatSearchUpdateTime")
// sub_141760160: store SettingT vftable into global, call getter, vcall +0x10 with global, then dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a3a10;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141760160(void) {
    try {
        DAT_1420a3a10 = (void*)vtbl_1417e0360;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a3a10);
        ((Setting*)&DAT_1420a3a10)->Destroy();
    } catch (...) {
        throw;
    }
}
