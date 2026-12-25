// name: Setting_fCombatFallbackMinMovementDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1d48 is the setting "fCombatFallbackMinMovementDistance")
// sub_14175b7a0: static init, stores SettingT<GameSettingCollection> vftable into DAT_1420a1d48 and registers it
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a1d48;

extern "C" void sub_14175b7a0(void) {
    try {
        DAT_1420a1d48 = (void*)vtbl_1417e0360;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove(&DAT_1420a1d48);
        ((Setting*)&DAT_1420a1d48)->Destroy();
    } catch (...) {
        throw;
    }
}
