// name: Setting_fWeaponConditionRateOfFire2_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a58c8 is the setting "fWeaponConditionRateOfFire2")
// sub_14176c000: static init of SettingT<GameSettingCollection> global; registers via vfunc, then releases it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stddef.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a58c8;

namespace {
struct SettingGuard {
    Setting* p;
    ~SettingGuard() { p->Destroy(); }
};
}

extern "C" void sub_14176c000() {
    DAT_1420a58c8 = (void*)SettingT_GameSettingCollection_vftable;
    SettingGuard g = { (Setting*)&DAT_1420a58c8 };
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a58c8);
}
