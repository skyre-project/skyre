// name: Setting_fWeaponConditionRateOfFire1_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a58b0 is the setting "fWeaponConditionRateOfFire1")
// sub_14176bfb0: static init for SettingT<GameSettingCollection> global; registers via vfunc+0x10, then tears down via sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420a58b0[];

namespace {
struct SettingGuard {
    Setting* s;
    ~SettingGuard() { s->Destroy(); }
};
}

extern "C" void sub_14176bfb0(void) {
    *(void**)&DAT_1420a58b0 = (void*)SettingT_GameSettingCollection_vftable;
    SettingGuard g = { (Setting*)&DAT_1420a58b0 };
    GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    o->Remove((void*)&DAT_1420a58b0);
}
