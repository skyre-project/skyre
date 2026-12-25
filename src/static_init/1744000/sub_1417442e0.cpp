// name: Setting_sHolidayHarvestsEnd_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a4b0 is the setting "sHolidayHarvestsEnd")
// sub_1417442e0: init global Setting object (vtbl 0x1417e0360), call getter + vslot 0x10, then dtor it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14207a4b0;

namespace {
struct SettingGlobalGuard {
    ~SettingGlobalGuard() { ((Setting*)&DAT_14207a4b0)->Destroy(); }
};
}

extern "C" void sub_1417442e0() {
    DAT_14207a4b0 = SettingT_GameSettingCollection_vftable;
    SettingGlobalGuard g;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove(&DAT_14207a4b0);
}
