// name: Setting_fCombatFlankingStepDistanceMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2258 is the setting "fCombatFlankingStepDistanceMult")
// sub_14175c420: install SettingT<GameSettingCollection> vtable in global, call vfunc+0x10 on singleton, then release global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a2258;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a2258)->Destroy(); }
};
}

extern "C" void sub_14175c420(void) {
    SettingGuard g;
    DAT_1420a2258 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a2258);
}
