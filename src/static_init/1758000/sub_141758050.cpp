// name: Setting_fCombatAcquireWeaponCloseDistanceMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3f50 is the setting "fCombatAcquireWeaponCloseDistanceMax")
// sub_141758050: init global GameSetting vftable slot, invoke vfunc+0x10 on singleton, then destroy global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a3f50;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a3f50)->Destroy(); }
};
}

extern "C" void sub_141758050() {
    SettingGuard g;
    DAT_1420a3f50 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    o->Remove(&DAT_1420a3f50);
}
