// name: Setting_fTimeSpanSunsetStart_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a6f0 is the setting "fTimeSpanSunsetStart")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;
extern "C" char DAT_14207a6f0[];
extern "C" char DAT_1417e0360[];

namespace {
struct Guard {
    ~Guard() { ((Setting*)DAT_14207a6f0)->Destroy(); }
};
}

extern "C" void sub_141743f20(void) {
    Guard g;
    *(char**)DAT_14207a6f0 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(DAT_14207a6f0);
}
