// name: Setting_fPickupWeaponTargetUnreachableDistanceMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4770 is the setting "fPickupWeaponTargetUnreachableDistanceMult")
// sub_141768d60: store SettingT vtable into global, virtual-call on getter result, then tear down the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>

struct Setting;

extern "C" void* DAT_1420a4770;
extern "C" char vtbl_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a4770)->Destroy(); }
};
}

extern "C" void sub_141768d60(void) {
    SettingGuard g;
    DAT_1420a4770 = vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a4770);
}
