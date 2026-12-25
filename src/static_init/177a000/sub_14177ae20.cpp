// name: Setting_fStatsSkillsLookAtX_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aeb20 is the setting "fStatsSkillsLookAtX")
// sub_14177ae20: stores SettingT<GameSettingCollection> vtable into a global, registers it with the getter's vfunc, and tears it down on scope exit.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420aeb20;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SetGuard {
    void* p;
    ~SetGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_14177ae20(void) {
    SetGuard g = { (void*)&DAT_1420aeb20 };
    DAT_1420aeb20 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420aeb20);
}
