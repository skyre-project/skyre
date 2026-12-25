// name: Setting_fCombatEffectiveDistanceAnticipateTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1670 is the setting "fCombatEffectiveDistanceAnticipateTime")
// Static-init thunk: set up global SettingT<GameSettingCollection> object, register it via vcall, dtor on exit.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a1670;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingDtorGuard {
    Setting* p;
    ~SettingDtorGuard() { p->Destroy(); }
};
}

extern "C" void sub_14175b5c0(void) {
    SettingDtorGuard g = { (Setting*)&DAT_1420a1670 };
    DAT_1420a1670 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a1670);
}
