// name: Setting_fProjectileCollisionImpulseScale_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6420 is the setting "fProjectileCollisionImpulseScale")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a6420;
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
namespace {
struct Guard {
    ~Guard() { ((Setting*)&DAT_1420a6420)->Destroy(); }
};
}
// sub_141768f90: install GameSettingCollection vtable into global, call virtual on getter result, then dtor global.
extern "C" void sub_141768f90(void) {
    Guard g;
    DAT_1420a6420 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420a6420);
}
