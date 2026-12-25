// name: Setting_fDamageToWeaponGunMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a78d8 is the setting "fDamageToWeaponGunMult")
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;
extern "C" void Setting_dtor_c2320(Setting* self);  // 140fc2320
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a78d8;

namespace {
struct SettingGuard {
    __forceinline ~SettingGuard() { Setting_dtor_c2320(reinterpret_cast<Setting*>(&DAT_1420a78d8)); }
};
}

extern "C" void sub_1417661f0() {
    DAT_1420a78d8 = (void*)SettingT_GameSettingCollection_vftable;
    SettingGuard g;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a78d8);
}
