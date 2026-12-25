// name: Setting_fCombatGroupOffensiveMultMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1598 is the setting "fCombatGroupOffensiveMultMin")
// sub_14175cbf0: set DAT_1420a1598 to SettingT<GameSettingCollection> vtable, call vfunc+0x10 on singleton, then dtor the setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
struct Setting;
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a1598;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
namespace {
struct SettingDtorGuard {
    ~SettingDtorGuard() { ((Setting*)&DAT_1420a1598)->Destroy(); }
};
}
extern "C" void sub_14175cbf0(void) {
    SettingDtorGuard g;
    DAT_1420a1598 = vtbl_1417e0360;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove(&DAT_1420a1598);
}
