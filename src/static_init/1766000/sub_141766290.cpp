// name: Setting_fDamageToWeaponMeleeMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7920 is the setting "fDamageToWeaponMeleeMult")
// sub_141766290: init static Setting global (vptr = SettingT<GameSettingCollection>), register via virtual +0x10, then cleanup call.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a7920;
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingCleanup {
    ~SettingCleanup() { ((Setting*)&DAT_1420a7920)->Destroy(); }
};
}

extern "C" void sub_141766290() {
    SettingCleanup c;
    DAT_1420a7920 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a7920);
}
