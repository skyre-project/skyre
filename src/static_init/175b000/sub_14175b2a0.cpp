// name: Setting_fCombatDiveBombSlowDownDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2738 is the setting "fCombatDiveBombSlowDownDistance")
// sub_14175b2a0: static-init thunk; set SettingT vtable global, dispatch via vfunc +0x10, then finalize.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* DAT_1420a2738;
extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SetGuard {
    ~SetGuard() { ((Setting*)&fCombatDiveBombSlowDownDistance)->Destroy(); }
};
}

extern "C" void sub_14175b2a0() {
    SetGuard g;
    fCombatDiveBombSlowDownDistance = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&fCombatDiveBombSlowDownDistance);
}
