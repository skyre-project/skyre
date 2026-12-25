// name: Setting_fShieldBashSkillUseMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7cf8 is the setting "fShieldBashSkillUseMult")
// sub_1417695d0: static-init thunk; set GameSettingCollection vftable global, call getter + vslot 0x10, then guard dtor on global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a7cf8;
namespace {
struct SettingGuard {
    Setting* p;
    ~SettingGuard() { p->Destroy(); }
};
}
extern "C" void sub_1417695d0() {
    Setting_fShieldBashSkillUseMult = SettingT_GameSettingCollection_vftable;
    SettingGuard g = { (Setting*)&Setting_fShieldBashSkillUseMult };
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&Setting_fShieldBashSkillUseMult);
}
