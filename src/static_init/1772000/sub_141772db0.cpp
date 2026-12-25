// name: Setting_fPickpocketSkillUsesCurve_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aabc0 is the setting "fPickpocketSkillUsesCurve")
// sub_141772db0: installs SettingT<GameSettingCollection> vftable into DAT_1420aabc0, calls vfunc+0x10 on sub_1401499e0() result, then dtor on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420aabc0;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420aabc0)->Destroy(); }
};
}

extern "C" void sub_141772db0() {
    SettingGuard g;
    DAT_1420aabc0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420aabc0);
}
