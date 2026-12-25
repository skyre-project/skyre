// name: Setting_fCombatInventoryDesiredRangeScoreMultMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a33c8 is the setting "fCombatInventoryDesiredRangeScoreMultMin")
// Sets DAT_1420a33c8 to the SettingT<GameSettingCollection> vftable, invokes the singleton's vfunc +0x10 with it, then tears it down.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a33c8;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct Guard {
    ~Guard() { ((Setting*)&DAT_1420a33c8)->Destroy(); }
};
}

extern "C" void sub_14175d0a0() {
    Guard g;
    DAT_1420a33c8 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove(&DAT_1420a33c8);
}
