// name: Setting_fCombatHideFailedTargetDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a35d8 is the setting "fCombatHideFailedTargetDistance")
// sub_14175cce0: stores SettingT<GameSettingCollection> vptr into global, calls vfunc+0x10 on sub_1401499e0 result, then tears down the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420a35d8[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct Guard {
    ~Guard() { ((Setting*)DAT_1420a35d8)->Destroy(); }
};
}

extern "C" void sub_14175cce0(void) {
    Guard g;
    *(void**)DAT_1420a35d8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_1420a35d8);
}
