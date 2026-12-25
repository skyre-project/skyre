// name: Setting_fPickupWeaponUnarmedDistanceMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a46c8 is the setting "fPickupWeaponUnarmedDistanceMin")
// sub_141768e00: set vptr of global GameSettingCollection setting, notify singleton via vslot 0x10, then cleanup on scope exit
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a46c8;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a46c8)->Destroy(); }
};
}

extern "C" void sub_141768e00(void) {
    SettingGuard g;
    DAT_1420a46c8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a46c8);
}
