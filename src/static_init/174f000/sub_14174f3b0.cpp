// name: Setting_fAIAimBlockedToleranceDegrees_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a06c8 is the setting "fAIAimBlockedToleranceDegrees")
// sub_14174f3b0: init DAT_1420a06c8 with SettingT vtable, call getter + vfunc+0x10, then dtor the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stddef.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a06c8;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&Setting_fAIAimBlockedToleranceDegrees)->Destroy(); }
};
}

extern "C" void sub_14174f3b0() {
    SettingGuard g;
    Setting_fAIAimBlockedToleranceDegrees = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&Setting_fAIAimBlockedToleranceDegrees);
}
