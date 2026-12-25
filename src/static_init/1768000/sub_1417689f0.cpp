// name: Setting_fPhysicsDamageSpeedMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6b70 is the setting "fPhysicsDamageSpeedMult")
// sub_1417689f0: set global settings vptr, call virtual dispatch on sub_1401499e0() result, then destroy global
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a6b70;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SetGuard {
    ~SetGuard() { ((Setting*)&DAT_1420a6b70)->Destroy(); }
};
}

extern "C" void sub_1417689f0(void) {
    SetGuard g;
    DAT_1420a6b70 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a6b70);
}
