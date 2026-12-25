// name: Setting_fCombatCastConcentrationOffensiveMagicChanceMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2bd0 is the setting "fCombatCastConcentrationOffensiveMagicChanceMin")
// sub_141759e50: init SettingT<GameSettingCollection> global, dispatch via vtbl+0x10, then tear down the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a2bd0;

namespace {
struct SettingCleanup {
    ~SettingCleanup() { ((Setting*)&DAT_1420a2bd0)->Destroy(); }
};
}

extern "C" void sub_141759e50() {
    SettingCleanup c;
    DAT_1420a2bd0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove(&DAT_1420a2bd0);
}
