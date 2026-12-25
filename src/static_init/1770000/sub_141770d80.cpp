// name: Setting_fLockpickBreakSkillMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa938 is the setting "fLockpickBreakSkillMult")
// sub_141770d80: static init of GameSettingCollection-registered Setting global; vcall +0x10 then dtor sub_140fc2320
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420aa938;

namespace {
struct SettingDtorGuard {
    ~SettingDtorGuard() { ((Setting*)&DAT_1420aa938)->Destroy(); }
};
}

extern "C" void sub_141770d80(void) {
    SettingDtorGuard g;
    DAT_1420aa938 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* r = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    r->Remove((void*)&DAT_1420aa938);
}
