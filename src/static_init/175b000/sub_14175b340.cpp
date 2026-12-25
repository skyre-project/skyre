// name: Setting_fCombatDodgeAcceptableThreatScoreMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3710 is the setting "fCombatDodgeAcceptableThreatScoreMult")
// sub_14175b340: install SettingT<GameSettingCollection> vftable into global, register it via vslot+0x10 on the collection, then run its dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a3710;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14175b340(void) {
    try {
        DAT_1420a3710 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        obj->Remove((void*)&DAT_1420a3710);
        ((Setting*)&DAT_1420a3710)->Destroy();
    } catch (...) {
        throw;
    }
}
