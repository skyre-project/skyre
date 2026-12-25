// name: Setting_fDeathForceForceMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7500 is the setting "fDeathForceForceMin")
// sub_1417665b0: init global SettingT<GameSettingCollection>, virtual-call via getter result, then dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a7500;
namespace {
struct SetGuard {
    Setting* p;
    ~SetGuard() { p->Destroy(); }
};
}
extern "C" void sub_1417665b0() {
    DAT_1420a7500 = (void*)SettingT_GameSettingCollection_vftable;
    SetGuard g = { (Setting*)&DAT_1420a7500 };
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a7500);
}
