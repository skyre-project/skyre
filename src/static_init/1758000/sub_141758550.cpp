// name: Setting_fCombatAcquireWeaponSearchFailedDelay_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a40e8 is the setting "fCombatAcquireWeaponSearchFailedDelay")
// sub_141758550: store SettingT<GameSettingCollection> vftable into global, dispatch vslot+0x10 on collection, then finalize the setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a40e8;

extern "C" void sub_141758550(void) {
    try {
        DAT_1420a40e8 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v->Remove((void*)&DAT_1420a40e8);
        ((Setting*)&DAT_1420a40e8)->Destroy();
    } catch (...) {
        throw;
    }
}
