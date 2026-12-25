// name: Setting_sCrimeTypeMurder_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b2c30 is the setting "sCrimeTypeMurder")
// Static-init thunk: seeds DAT_1420b2c30 with SettingT<GameSettingCollection> vftable, registers it via collection vfunc+0x10, then tears down.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420b2c30;
namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420b2c30)->Destroy(); }
};
}
extern "C" void sub_14178cce0() {
    SettingGuard g;
    DAT_1420b2c30 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420b2c30);
}
