// name: Setting_fWeaponBashSkillUseMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7d28 is the setting "fWeaponBashSkillUseMult")
// sub_14176b9c0: set DAT_1420a7d28 to a vtable, call vfunc+0x10 on sub_1401499e0() result, then destroy the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a7d28;

namespace {
struct Guard {
    ~Guard() { ((Setting*)&Setting_fWeaponBashSkillUseMult)->Destroy(); }
};
}

extern "C" void sub_14176b9c0() {
    Guard g;
    Setting_fWeaponBashSkillUseMult = vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&Setting_fWeaponBashSkillUseMult);
}
