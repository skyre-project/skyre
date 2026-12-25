// name: Setting_fDyingTimer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0518 is the setting "fDyingTimer")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420a0518;
extern "C" char DAT_1417e0360[];

namespace {
struct SetGuard {
    void* p;
    ~SetGuard() { ((Setting*)p)->Destroy(); }
};
}

// SettingT<GameSettingCollection> static init: register global vtbl, call vfunc+0x10, dtor global at scope exit.
extern "C" void sub_141752650() {
    Setting_fDyingTimer = (void*)SettingT_GameSettingCollection_vftable;
    SetGuard g{ &Setting_fDyingTimer };
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&Setting_fDyingTimer);
}
