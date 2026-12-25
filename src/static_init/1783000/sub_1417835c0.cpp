// name: Setting_sObjectFade_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac840 is the setting "sObjectFade")
// SettingT<GameSettingCollection> static-init thunk: store vftable into global, register it with singleton, then dtor-call on exit.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ac840;

namespace {
struct SettingDtorGuard {
    ~SettingDtorGuard() { ((Setting*)&DAT_1420ac840)->Destroy(); }
};
}

extern "C" void sub_1417835c0() {
    SettingDtorGuard g;
    DAT_1420ac840 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420ac840);
}
