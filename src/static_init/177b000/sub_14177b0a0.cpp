// name: Setting_fStatsStarLookAtZ_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420adb60 is the setting "fStatsStarLookAtZ")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stddef.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1420adb60[];
extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingTeardown {
    ~SettingTeardown() { ((Setting*)DAT_1420adb60)->Destroy(); }
};
}

extern "C" void sub_14177b0a0() {
    SettingTeardown guard;
    *(void**)DAT_1420adb60 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_1420adb60);
}
