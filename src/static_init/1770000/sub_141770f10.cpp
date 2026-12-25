// name: Setting_fLockpickSkillSweetSpotMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa7e8 is the setting "fLockpickSkillSweetSpotMult")
// sub_141770f10: init SettingT<GameSettingCollection> global, virtual call on collection, then dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420aa7e8;

namespace {
struct SettingDtorGuard {
    ~SettingDtorGuard() { ((Setting*)&Setting_fLockpickSkillSweetSpotMult)->Destroy(); }
};
}

extern "C" void sub_141770f10() {
    Setting_fLockpickSkillSweetSpotMult = (void*)SettingT_GameSettingCollection_vftable;
    SettingDtorGuard g;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&Setting_fLockpickSkillSweetSpotMult);
}
