// name: Setting_fCombatAcquireWeaponDisarmedAcquireTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3fe0 is the setting "fCombatAcquireWeaponDisarmedAcquireTime")
// Static init thunk: sets DAT_1420a3fe0 vptr, registers it via getter+vfunc+10, dtor on scope exit.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a3fe0;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a3fe0)->Destroy(); }
};
}

extern "C" void sub_1417580f0() {
    SettingGuard g;
    DAT_1420a3fe0 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a3fe0);
}
