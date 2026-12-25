// name: Setting_sAlreadyPlacedMine_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad620 is the setting "sAlreadyPlacedMine")
// sub_14177c130: static init for SettingT<GameSettingCollection> global; registers it, then runs its teardown via RAII guard.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <stddef.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420ad620;
extern "C" char DAT_1417e0360[];
namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420ad620)->Destroy(); }
};
}
extern "C" void sub_14177c130(void) {
    SettingGuard g;
    DAT_1420ad620 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420ad620);
}
