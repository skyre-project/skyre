// name: Setting_fJumpFallSkillMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8928 is the setting "fJumpFallSkillMult")
// sub_141770920: init global GameSetting (vtable 0x1417e0360), call vfunc+0x10 on singleton, then destroy it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a8928;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a8928)->Destroy(); }
};
}

extern "C" void sub_141770920(void) {
    SettingGuard g;
    DAT_1420a8928 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a8928);
}
