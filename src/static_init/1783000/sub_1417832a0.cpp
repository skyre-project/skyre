// name: Setting_sNoWaitTakingHealthDamage_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af348 is the setting "sNoWaitTakingHealthDamage")
// sub_1417832a0: registers a GameSettingCollection-vtable setting in a global, dispatches via sub_1401499e0 vfunc+0x10, then tears it down through a dtor guard.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
extern "C" char DAT_1420af348[];
extern "C" char vtbl_1417e0360[];
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct Guard {
    ~Guard() { ((Setting*)DAT_1420af348)->Destroy(); }
};
}

extern "C" void sub_1417832a0(void) {
    Guard g;
    *(char**)DAT_1420af348 = vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(DAT_1420af348);
}
