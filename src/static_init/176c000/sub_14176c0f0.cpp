// name: Setting_fWeaponConditionRateOfFire5_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5910 is the setting "fWeaponConditionRateOfFire5")
// sub_14176c0f0: store SettingT vtable into global, virtual-call slot 2 on sub_1401499e0() result, then release global via sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a5910;

namespace {
struct Guard {
    Setting* p;
    __forceinline ~Guard() { p->Destroy(); }
};
}

extern "C" void sub_14176c0f0(void) {
    DAT_1420a5910 = SettingT_GameSettingCollection_vftable;
    Guard g = { (Setting*)&DAT_1420a5910 };
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a5910);
}
