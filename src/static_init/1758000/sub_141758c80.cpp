// name: Setting_fCombatAimTrackTargetUpdateTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a30c8 is the setting "fCombatAimTrackTargetUpdateTime")
// sub_141758c80: init static SettingT<GameSettingCollection> at DAT_1420a30c8, register with collection, dtor on exit
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a30c8;

namespace {
struct SettingDtorGuard {
    ~SettingDtorGuard() { ((Setting*)&DAT_1420a30c8)->Destroy(); }
};
}

extern "C" void sub_141758c80(void) {
    SettingDtorGuard g;
    DAT_1420a30c8 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a30c8);
}
