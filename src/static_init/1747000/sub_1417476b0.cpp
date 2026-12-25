// name: Setting_fCombatSneakStaffMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207b450 is the setting "fCombatSneakStaffMult")
// sub_1417476b0: store SettingT<GameSettingCollection> vftable into global setting, register it with the GameSettingCollection singleton, then call sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_14207b450;

extern "C" void sub_1417476b0(void) {
    try {
        DAT_14207b450 = (void*)vtbl_1417e0360;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove(&DAT_14207b450);
        ((Setting*)&DAT_14207b450)->Destroy();
    } catch (...) {
        throw;
    }
}
