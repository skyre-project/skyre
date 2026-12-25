// name: Setting_fCombatMagicArmorMinCastTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2ed0 is the setting "fCombatMagicArmorMinCastTime")
// sub_14175d9b0: init GameSettingCollection SettingT global, call vfunc+0x10 on singleton, then dtor the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a2ed0;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a2ed0)->Destroy(); }
};
}

extern "C" void sub_14175d9b0() {
    SettingGuard g;
    DAT_1420a2ed0 = vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a2ed0);
}
