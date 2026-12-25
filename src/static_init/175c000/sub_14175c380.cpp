// name: Setting_fCombatFlankingStepDistanceMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2288 is the setting "fCombatFlankingStepDistanceMax")
// Init GameSetting slot with SettingT vftable, call virtual on singleton, destroy slot on exit.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;
extern "C" void* DAT_1420a2288;
extern "C" char DAT_1417e0360[];

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a2288)->Destroy(); }
};
}

extern "C" void sub_14175c380() {
    SettingGuard g;
    DAT_1420a2288 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a2288);
}
