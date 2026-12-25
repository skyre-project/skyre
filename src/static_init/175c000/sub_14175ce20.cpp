// name: Setting_fCombatHoverAngleMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2840 is the setting "fCombatHoverAngleMin")
// sub_14175ce20: static init of SettingT<GameSettingCollection> global; register via vfunc +0x10, then teardown.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a2840;

namespace {
struct TeardownGuard {
    ~TeardownGuard() { ((Setting*)&DAT_1420a2840)->Destroy(); }
};
}

extern "C" void sub_14175ce20() {
    TeardownGuard g;
    DAT_1420a2840 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420a2840);
}
