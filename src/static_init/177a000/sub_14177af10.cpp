// name: Setting_fStatsStarCameraOffsetX_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420adae8 is the setting "fStatsStarCameraOffsetX")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stddef.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420adae8;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420adae8)->Destroy(); }
};
}

// Installs GameSettingCollection vtable into global setting, invokes virtual +0x10 on singleton, then tears down.
extern "C" void sub_14177af10() {
    SettingGuard g;
    DAT_1420adae8 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420adae8);
}
