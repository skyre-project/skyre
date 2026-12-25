// name: Setting_fCombatFindBetterWeaponTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4668 is the setting "fCombatFindBetterWeaponTime")
// sub_141764210: store SettingT<GameSettingCollection> vftable into global, call vfunc+0x10 on singleton, then tear down setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a4668;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a4668)->Destroy(); }
};
}

extern "C" void sub_141764210(void) {
    SettingGuard g;
    DAT_1420a4668 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a4668);
}
