// name: Setting_fProjectileInventoryGrenadeTimer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6540 is the setting "fProjectileInventoryGrenadeTimer")
// sub_1417690d0: stores vftable into DAT_1420a6540, calls GameSettingCollection singleton vfunc+0x10 with it, then tears the setting down via sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a6540;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a6540)->Destroy(); }
};
}

extern "C" void sub_1417690d0() {
    SettingGuard g;
    DAT_1420a6540 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420a6540);
}
