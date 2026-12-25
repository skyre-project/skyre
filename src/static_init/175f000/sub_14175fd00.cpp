// name: Setting_fCombatSearchIgnoreLocationRadius_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3b60 is the setting "fCombatSearchIgnoreLocationRadius")
// sub_14175fd00: init SettingT<GameSettingCollection> global, register via vfunc +0x10, then call sub_140fc2320
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a3b60;

extern "C" void sub_14175fd00(void) {
    try {
        DAT_1420a3b60 = (void*)vtbl_1417e0360;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a3b60);
        ((Setting*)&DAT_1420a3b60)->Destroy();
    } catch (...) {
        throw;
    }
}
