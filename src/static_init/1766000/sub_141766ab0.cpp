// name: Setting_fExplosiveProjectileBlockedResetTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4650 is the setting "fExplosiveProjectileBlockedResetTime")
// SettingT<GameSettingCollection> static init: set vftable on global, register via vcall, then dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a4650;

extern "C" void sub_141766ab0(void) {
    try {
        DAT_1420a4650 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v->Remove(&DAT_1420a4650);
        ((Setting*)&DAT_1420a4650)->Destroy();
    } catch (...) {
        throw;
    }
}
