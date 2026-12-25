// name: Setting_fCombatMagicConcentrationScoreDuration_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2ae0 is the setting "fCombatMagicConcentrationScoreDuration")
// sub_14175dc80: static init of SettingT<GameSettingCollection> global; registers cleanup via guard dtor
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a2ae0;
namespace {
struct CleanupGuard {
    ~CleanupGuard() { ((Setting*)&DAT_1420a2ae0)->Destroy(); }
};
}
extern "C" void sub_14175dc80() {
    CleanupGuard g;
    DAT_1420a2ae0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420a2ae0);
}
