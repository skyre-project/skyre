// name: Setting_fTimeSpanSunriseEnd_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a5e8 is the setting "fTimeSpanSunriseEnd")
// sub_141743e30: init global SettingT<GameSettingCollection> vtable, call getter + vfunc+0x10 with it, then dtor it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;
extern "C" char DAT_14207a5e8[];
extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct Guard {
    ~Guard() { ((Setting*)DAT_14207a5e8)->Destroy(); }
};
}

extern "C" void sub_141743e30() {
    Guard g;
    *(void**)DAT_14207a5e8 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)DAT_14207a5e8);
}
