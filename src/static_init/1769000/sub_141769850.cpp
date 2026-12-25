// name: Setting_fStaggerBlockAttackBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a61b0 is the setting "fStaggerBlockAttackBase")
// sub_141769850: init static SettingT<GameSettingCollection> global (vptr store, register via collection vfunc +0x10, helper call)
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a61b0;

extern "C" void sub_141769850(void) {
    DAT_1420a61b0 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a61b0);
    try {
        ((Setting*)&DAT_1420a61b0)->Destroy();
    } catch (...) {
        throw;
    }
}
