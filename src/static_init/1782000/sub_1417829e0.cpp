// name: Setting_sNoItemsToRepair_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad470 is the setting "sNoItemsToRepair")
// sub_1417829e0: init SettingT<GameSettingCollection> global vtbl, call getter + vslot 2, then dtor global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ad470;

namespace {
struct SettingGlobalGuard {
    SettingGlobalGuard() {}
    ~SettingGlobalGuard() { ((Setting*)&DAT_1420ad470)->Destroy(); }
};
}

extern "C" void sub_1417829e0(void) {
    DAT_1420ad470 = (void*)SettingT_GameSettingCollection_vftable;
    SettingGlobalGuard g;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420ad470);
}
