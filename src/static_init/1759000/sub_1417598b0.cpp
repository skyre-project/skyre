// name: Setting_fCombatBlockAttackChanceMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a19b8 is the setting "fCombatBlockAttackChanceMax")
// sub_1417598b0: init global SettingT<GameSettingCollection> vtable, call getter vfunc+0x10 with it, then dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a19b8;
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_1417598b0(void) {
    try {
        DAT_1420a19b8 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a19b8);
        ((Setting*)&DAT_1420a19b8)->Destroy();
    } catch (...) {
        throw;
    }
}
