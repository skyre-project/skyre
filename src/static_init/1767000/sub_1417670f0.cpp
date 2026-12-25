// name: Setting_fGunShellRotateSpeed_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5f40 is the setting "fGunShellRotateSpeed")
// sub_1417670f0: installs SettingT<GameSettingCollection> vftable in global, calls singleton virtual +0x10 with it, then tears the global down.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1420a5f40[];
extern "C" char DAT_1417e0360[];

namespace {
struct SettingGuard {
    char* p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_1417670f0() {
    *(void**)DAT_1420a5f40 = (void*)SettingT_GameSettingCollection_vftable;
    SettingGuard g = { DAT_1420a5f40 };
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_1420a5f40);
}
