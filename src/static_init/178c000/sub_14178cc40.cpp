// name: Setting_sCrimeTypeAttack_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b2c18 is the setting "sCrimeTypeAttack")
// sub_14178cc40: store SettingT<GameSettingCollection> vftable into global, dispatch via singleton, then release.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420b2c18;

extern "C" void sub_14178cc40(void) {
    try {
        DAT_1420b2c18 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420b2c18);
        ((Setting*)&DAT_1420b2c18)->Destroy();
    } catch (...) {
        throw;
    }
}
