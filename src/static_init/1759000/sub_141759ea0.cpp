// name: Setting_fCombatCastConcentrationOffensiveMagicWaitTimeMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2c48 is the setting "fCombatCastConcentrationOffensiveMagicWaitTimeMax")
// sub_141759ea0: install GameSettingCollection vtable in global, virtual-call manager with it, then cleanup via guard dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a2c48;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingCleanupGuard {
    ~SettingCleanupGuard() { ((Setting*)&DAT_1420a2c48)->Destroy(); }
};
}

extern "C" void sub_141759ea0(void) {
    SettingCleanupGuard g;
    DAT_1420a2c48 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a2c48);
}
