// name: Setting_fWeaponConditionReloadJam5_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5a00 is the setting "fWeaponConditionReloadJam5")
// sub_14176c410: static init of SettingT<GameSettingCollection> global; registers via vfunc +0x10, then dtor at exit
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a5a00;

namespace {
struct SettingGuard {
    Setting* p;
    __forceinline ~SettingGuard() { p->Destroy(); }
};
}

extern "C" void sub_14176c410() {
    DAT_1420a5a00 = (void*)SettingT_GameSettingCollection_vftable;
    SettingGuard g = { (Setting*)&DAT_1420a5a00 };
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove((void*)&DAT_1420a5a00);
}
