// name: Setting_fStatsStarYIncrement_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420adaa0 is the setting "fStatsStarYIncrement")
// sub_14177b190: init global GameSettingCollection setting (vptr), register via vfunc +0x10, dtor on exit
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420adaa0[];

namespace {
struct SetGuard {
    ~SetGuard() { ((Setting*)DAT_1420adaa0)->Destroy(); }
};
}

extern "C" void sub_14177b190(void) {
    SetGuard g;
    *(void**)DAT_1420adaa0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    o->Remove((void*)DAT_1420adaa0);
}
