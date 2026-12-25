// name: Setting_fCombatSpecialAttackChanceMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1958 is the setting "fCombatSpecialAttackChanceMax")
// sub_141760480: init global SettingT<GameSettingCollection> vtable, call vfunc+0x10 on singleton, then dtor the setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a1958;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141760480(void) {
    try {
        DAT_1420a1958 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove(&DAT_1420a1958);
        ((Setting*)&DAT_1420a1958)->Destroy();
    } catch (...) {
        throw;
    }
}
