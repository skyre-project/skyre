// name: Setting_sCombatCannotActivate_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af630 is the setting "sCombatCannotActivate")
// sub_14177d5d0: set global settings vptr, call getter + vfunc slot 0x10, then release the setting via guard dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420af630;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct Guard {
    void** p;
    ~Guard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_14177d5d0(void) {
    DAT_1420af630 = (void*)SettingT_GameSettingCollection_vftable;
    Guard g = { &DAT_1420af630 };
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420af630);
}
