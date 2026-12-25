// name: Setting_iAllyHitCombatAllowed_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f840 is the setting "iAllyHitCombatAllowed")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209f840;
namespace {
struct SettingGuard {
    __forceinline ~SettingGuard() { ((Setting*)&DAT_14209f840)->Destroy(); }
};
}
// sub_141756cf0: init GameSetting global vtable, dispatch via singleton, then release
extern "C" void sub_141756cf0() {
    SettingGuard g;
    DAT_14209f840 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_14209f840);
}
