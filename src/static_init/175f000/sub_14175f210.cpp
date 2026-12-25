// name: Setting_fCombatPerchAttackTimeMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2948 is the setting "fCombatPerchAttackTimeMax")
// sets DAT_1420a2948 = SettingT<GameSettingCollection> vftable, calls getter and vslot+0x10, then dtor on the global
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a2948;

extern "C" void sub_14175f210() {
    try {
        DAT_1420a2948 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        o->Remove(&DAT_1420a2948);
        ((Setting*)&DAT_1420a2948)->Destroy();
    } catch (...) {
        throw;
    }
}
