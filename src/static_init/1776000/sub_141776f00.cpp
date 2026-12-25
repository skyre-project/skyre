// name: Setting_sExplosionSplashParticles_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9cd8 is the setting "sExplosionSplashParticles")
// sub_141776f00: set SettingT<GameSettingCollection> vtable into global, call vfunc on singleton, then cleanup global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420a9cd8;
extern "C" char DAT_1417e0360[];

namespace {
struct SettingGuard {
    void* p;
    SettingGuard(void* q) : p(q) {}
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_141776f00(void) {
    SettingGuard g(&DAT_1420a9cd8);
    DAT_1420a9cd8 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a9cd8);
}
