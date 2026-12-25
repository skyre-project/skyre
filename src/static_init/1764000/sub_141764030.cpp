// name: Setting_fCombatDisarmedFindBetterWeaponInitialTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4698 is the setting "fCombatDisarmedFindBetterWeaponInitialTime")
// sub_141764030: init DAT_1420a4698 to SettingT<GameSettingCollection> vftable, call getter + vfunc+0x10, release setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a4698;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a4698)->Destroy(); }
};
}

extern "C" void sub_141764030()
{
    DAT_1420a4698 = vtbl_1417e0360;
    SettingGuard g;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a4698);
}
