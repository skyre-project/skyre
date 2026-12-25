// name: Setting_iXPRewardPickLockVeryEasy_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b27a8 is the setting "iXPRewardPickLockVeryEasy")
// sub_14178c9c0: installs SettingT<GameSettingCollection> vftable into global, calls getter + vslot 2, then cleanup.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420b27a8;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
namespace {
struct SetGuard {
    void* p;
    ~SetGuard() { ((Setting*)p)->Destroy(); }
};
}
extern "C" void sub_14178c9c0() {
    DAT_1420b27a8 = (void*)SettingT_GameSettingCollection_vftable;
    SetGuard g = { &DAT_1420b27a8 };
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420b27a8);
}
