// name: Setting_fCombatSearchLocationInitialCheckTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3bc0 is the setting "fCombatSearchLocationInitialCheckTime")
// sub_14175fee0: init DAT_1420a3bc0 with GameSettingCollection setting vftable, invoke vslot+0x10, dtor on exit
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;
extern "C" void* DAT_1420a3bc0;
extern "C" char DAT_1417e0360[];

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a3bc0)->Destroy(); }
};
}

extern "C" void sub_14175fee0() {
    SettingGuard g;
    DAT_1420a3bc0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a3bc0);
}
