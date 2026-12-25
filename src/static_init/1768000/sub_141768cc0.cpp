// name: Setting_fPickupWeaponRangedDistanceMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4728 is the setting "fPickupWeaponRangedDistanceMin")
// sub_141768cc0: init global GameSettingCollection setting, call vfunc+0x10 on singleton, then destroy global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a4728;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a4728)->Destroy(); }
};
}
extern "C" void sub_141768cc0() {
    SettingGuard g;
    DAT_1420a4728 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a4728);
}
