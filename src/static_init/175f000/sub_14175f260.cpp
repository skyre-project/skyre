// name: Setting_fCombatPerchAttackTimeMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2930 is the setting "fCombatPerchAttackTimeMin")
// sub_14175f260: init global SettingT<GameSettingCollection> vptr, register via getter vfunc+0x10, then teardown call
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a2930;

extern "C" void sub_14175f260(void) {
    try {
        DAT_1420a2930 = (void*)vtbl_1417e0360;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a2930);
        ((Setting*)&DAT_1420a2930)->Destroy();
    } catch (...) {
        throw;
    }
}
