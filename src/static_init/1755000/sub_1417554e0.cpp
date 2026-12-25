// name: Setting_fSandboxSleepDurationMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a09b0 is the setting "fSandboxSleepDurationMin")
// sub_1417554e0: set global Setting vtable, call sub_1401499e0 and virtual +0x10 on result, then destroy global setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420a09b0;
extern "C" char DAT_1417e0360[];
namespace {
struct SettingGuard {
    __forceinline ~SettingGuard() { ((Setting*)&DAT_1420a09b0)->Destroy(); }
};
}
extern "C" void sub_1417554e0() {
    SettingGuard g;
    DAT_1420a09b0 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a09b0);
}
