// name: Setting_fPickupWeaponMeleeDistanceMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a46f8 is the setting "fPickupWeaponMeleeDistanceMin")
// sub_141768b80: init global SettingT vtable ptr, call vfunc+0x10 on singleton with &global, then dtor global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a46f8;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a46f8)->Destroy(); }
};
}

extern "C" void sub_141768b80() {
    SettingGuard g;
    DAT_1420a46f8 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a46f8);
}
