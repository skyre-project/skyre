// name: Setting_fSkillUsageLockPickEasy_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa740 is the setting "fSkillUsageLockPickEasy")
// sub_141773b70: init static SettingT<GameSettingCollection> global, register via vfunc +0x10, then destroy it
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420aa740;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420aa740)->Destroy(); }
};
}

extern "C" void sub_141773b70(void) {
    SettingGuard g;
    DAT_1420aa740 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420aa740);
}
