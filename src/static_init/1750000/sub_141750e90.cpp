// name: Setting_fAIUseWeaponToleranceDegrees_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0650 is the setting "fAIUseWeaponToleranceDegrees")
// sub_141750e90: set DAT_1420a0650 to SettingT<GameSettingCollection> vtable, call vfunc+0x10 on singleton, then destroy.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a0650;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&Setting_fAIUseWeaponToleranceDegrees)->Destroy(); }
};
}

extern "C" void sub_141750e90(void) {
    SettingGuard g;
    Setting_fAIUseWeaponToleranceDegrees = (void*)vtbl_1417e0360;
    GameSettingCollection* r = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    r->Remove((void*)&Setting_fAIUseWeaponToleranceDegrees);
}
