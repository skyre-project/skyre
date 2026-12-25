// name: Setting_fProjectileInventoryGrenadeFreakoutTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6558 is the setting "fProjectileInventoryGrenadeFreakoutTime")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a6558;
namespace {
struct SettingGuard {
    Setting* p;
    ~SettingGuard() { p->Destroy(); }
};
}
extern "C" void sub_141769080(void) {
    DAT_1420a6558 = (void*)SettingT_GameSettingCollection_vftable;
    SettingGuard g;
    g.p = (Setting*)&DAT_1420a6558;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a6558);
}
