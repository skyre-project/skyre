// name: Setting_fCombatFindLateralAttackLocationIntervalMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3170 is the setting "fCombatFindLateralAttackLocationIntervalMin")
// sub_14175bb60: init global setting vtable, register with GameSettingCollection, then release the setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a3170;

namespace {
struct SettingReleaseGuard {
    ~SettingReleaseGuard() { ((Setting*)&DAT_1420a3170)->Destroy(); }
};
}

extern "C" void sub_14175bb60(void) {
    SettingReleaseGuard guard;
    DAT_1420a3170 = vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a3170);
}
