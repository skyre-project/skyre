// name: Setting_fCombatTargetEngagedLastSeenTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1640 is the setting "fCombatTargetEngagedLastSeenTime")
// sub_141760a70: set global to SettingT<GameSettingCollection> vtbl, vcall on sub_1401499e0() result, then dtor the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a1640;
namespace {
struct SetGuard {
    Setting* p;
    __forceinline ~SetGuard() { p->Destroy(); }
};
}
extern "C" void sub_141760a70() {
    DAT_1420a1640 = (void*)vtbl_1417e0360;
    SetGuard g{ (Setting*)&DAT_1420a1640 };
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a1640);
}
