// name: Setting_sDiscoveredIngredientEffectEating_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad548 is the setting "sDiscoveredIngredientEffectEating")
// Static-init thunk: sets up global Setting vptr, registers it via collection vfunc +0x10, dtor on exit.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1420ad548[];
extern "C" char DAT_1417e0360[];
namespace {
struct Guard {
    ~Guard() { ((Setting*)Setting_sDiscoveredIngredientEffectEating)->Destroy(); }
};
}
extern "C" void sub_14177e570() {
    Guard g;
    *(char**)Setting_sDiscoveredIngredientEffectEating = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(Setting_sDiscoveredIngredientEffectEating);
}
