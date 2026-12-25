// name: Setting_fActionPointsAttackTwoHandMelee_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0ad0 is the setting "fActionPointsAttackTwoHandMelee")
// sub_14178a680: init global settings object (vtbl store, vfunc registration) with RAII teardown
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stddef.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420b0ad0;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420b0ad0)->Destroy(); }
};
}

extern "C" void sub_14178a680(void) {
    SettingGuard g;
    DAT_1420b0ad0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420b0ad0);
}
