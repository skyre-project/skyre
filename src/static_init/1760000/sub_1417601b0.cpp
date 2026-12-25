// name: Setting_fCombatSearchWanderDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3b78 is the setting "fCombatSearchWanderDistance")
// sub_1417601b0: init GameSettingCollection SettingT global, dispatch vfunc +0x10 on getter result, then finalize.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a3b78;

extern "C" void sub_1417601b0(void) {
    try {
        DAT_1420a3b78 = (void*)vtbl_1417e0360;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a3b78);
        ((Setting*)&DAT_1420a3b78)->Destroy();
    } catch (...) {
        throw;
    }
}
