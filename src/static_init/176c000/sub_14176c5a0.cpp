// name: Setting_fWeaponConditionSpread10_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5b68 is the setting "fWeaponConditionSpread10")
// sub_14176c5a0: init static SettingT<GameSettingCollection> global (vtbl store), dispatch vfunc+0x10, then cleanup.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
struct Setting;
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a5b68;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14176c5a0(void) {
    try {
        DAT_1420a5b68 = (void*)vtbl_1417e0360;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove(&DAT_1420a5b68);
        ((Setting*)&DAT_1420a5b68)->Destroy();
    } catch (...) {
        throw;
    }
}
