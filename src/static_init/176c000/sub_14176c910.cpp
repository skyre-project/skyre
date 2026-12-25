// name: Setting_iAICombatMaxAllySummonCount_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a69a8 is the setting "iAICombatMaxAllySummonCount")
// sub_14176c910: set DAT_1420a69a8 to SettingT<GameSettingCollection> vtable, call vfunc+0x10 on manager, then cleanup
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a69a8;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14176c910(void) {
    try {
        DAT_1420a69a8 = (void*)vtbl_1417e0360;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a69a8);
        ((Setting*)&DAT_1420a69a8)->Destroy();
    } catch (...) {
        throw;
    }
}
