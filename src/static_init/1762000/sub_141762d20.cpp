// name: Setting_fBloodSplatterMaxOpacity2_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6d50 is the setting "fBloodSplatterMaxOpacity2")
// sub_141762d20: installs SettingT<GameSettingCollection> vptr into global, calls vfunc+0x10, then dtor
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1420a6d50[];
extern "C" char vtbl_1417e0360[];

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)DAT_1420a6d50)->Destroy(); }
};
}

extern "C" void sub_141762d20(void) {
    SettingGuard g;
    *(void**)DAT_1420a6d50 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(DAT_1420a6d50);
}
