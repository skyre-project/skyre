// name: Setting_fMinSandboxRescanSeconds_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0920 is the setting "fMinSandboxRescanSeconds")
// Static init: store SettingT<GameSettingCollection> vftable into global, call singleton vfunc+0x10 with it, then dtor the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a0920;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a0920)->Destroy(); }
};
}

extern "C" void sub_141753f00() {
    SettingGuard g;
    DAT_1420a0920 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a0920);
}
