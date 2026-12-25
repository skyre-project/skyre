// name: Setting_fCombatAreaStandardCheckViewConeDistanceMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a41f0 is the setting "fCombatAreaStandardCheckViewConeDistanceMax")
// sub_141759090: set DAT_1420a41f0 to SettingT<GameSettingCollection> vtbl, vcall vfunc+0x10 on singleton, then dtor the setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a41f0;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a41f0)->Destroy(); }
};
}

extern "C" void sub_141759090() {
    DAT_1420a41f0 = (void*)vtbl_1417e0360;
    SettingGuard g;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a41f0);
}
