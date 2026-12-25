// name: Setting_fCombatFallbackDistanceMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1d30 is the setting "fCombatFallbackDistanceMax")
// sub_14175b6b0: installs SettingT<GameSettingCollection> vftable in global, dispatches via getter result vslot 2, then calls sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a1d30;

extern "C" void sub_14175b6b0(void) {
    try {
        DAT_1420a1d30 = vtbl_1417e0360;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove(&DAT_1420a1d30);
        ((Setting*)&DAT_1420a1d30)->Destroy();
    } catch (...) {
        throw;
    }
}
