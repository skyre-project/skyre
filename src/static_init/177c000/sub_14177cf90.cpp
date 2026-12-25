// name: Setting_sCantLoadSettings_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae670 is the setting "sCantLoadSettings")
// sub_14177cf90: init DAT_1420ae670 as SettingT<GameSettingCollection> and register via singleton vcall, then cleanup
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ae670;

namespace {
struct SettingGuard {
    Setting* p;
    __forceinline ~SettingGuard() { p->Destroy(); }
};
}

extern "C" void sub_14177cf90() {
    DAT_1420ae670 = (void*)SettingT_GameSettingCollection_vftable;
    SettingGuard g = { (Setting*)&DAT_1420ae670 };
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420ae670);
}
