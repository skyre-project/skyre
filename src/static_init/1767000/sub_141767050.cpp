// name: Setting_fGunShellLifetime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5f70 is the setting "fGunShellLifetime")
// Stores SettingT<GameSettingCollection> vftable into global, invokes virtual +0x10 on singleton, then releases the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a5f70;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a5f70)->Destroy(); }
};
}

extern "C" void sub_141767050() {
    SettingGuard g;
    DAT_1420a5f70 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a5f70);
}
