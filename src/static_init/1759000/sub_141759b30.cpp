// name: Setting_fCombatBlockStartDistanceMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1ac0 is the setting "fCombatBlockStartDistanceMax")
// sub_141759b30: static-init thunk; set SettingT<GameSettingCollection> vtable into global, call getter + vslot 0x10, then teardown.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a1ac0;

extern "C" void sub_141759b30() {
    try {
        DAT_1420a1ac0 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a1ac0);
        ((Setting*)&DAT_1420a1ac0)->Destroy();
    } catch (...) {
        throw;
    }
}
