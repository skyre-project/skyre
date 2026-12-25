// name: Setting_fCombatShoutShortRecoveryTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3050 is the setting "fCombatShoutShortRecoveryTime")
// sub_141760430: init global GameSetting object, call vfunc+0x10 on collection, then destroy it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1420a3050[];
extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)DAT_1420a3050)->Destroy(); }
};
}

extern "C" void sub_141760430() {
    SettingGuard g;
    *(void**)DAT_1420a3050 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_1420a3050);
}
