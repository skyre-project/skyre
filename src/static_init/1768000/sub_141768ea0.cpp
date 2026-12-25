// name: Setting_fPowerAttackCoolDownTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5298 is the setting "fPowerAttackCoolDownTime")
// sub_141768ea0: init DAT_1420a5298 vtable ptr, call getter vfunc+0x10 with it, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a5298;

extern "C" void sub_141768ea0(void) {
    try {
        DAT_1420a5298 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* r = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        r->Remove((void*)&DAT_1420a5298);
        ((Setting*)&DAT_1420a5298)->Destroy();
    } catch (...) {
        throw;
    }
}
