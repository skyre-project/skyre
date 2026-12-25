// name: Setting_fPhysicsDamageSpeedMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6b88 is the setting "fPhysicsDamageSpeedMin")
// sub_1417689a0: init GameSettingCollection setting global, call vfunc+0x10 on getter result, then destroy it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420a6b88[];

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)DAT_1420a6b88)->Destroy(); }
};
}

extern "C" void sub_1417689a0(void) {
    SettingGuard g;
    *(void**)DAT_1420a6b88 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)DAT_1420a6b88);
}
