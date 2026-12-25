// name: Setting_fCombatApproachTargetSlowdownUpdateTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3ec0 is the setting "fCombatApproachTargetSlowdownUpdateTime")
// sub_141758e10: static-init thunk for SettingT<GameSettingCollection> global; vfunc +0x10 registration, then dtor
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a3ec0;

namespace {
struct Guard {
    void* p;
    ~Guard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_141758e10(void) {
    DAT_1420a3ec0 = SettingT_GameSettingCollection_vftable;
    Guard g = { &DAT_1420a3ec0 };
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420a3ec0);
}
