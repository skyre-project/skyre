// name: Setting_iXPLevelHackComputerVeryEasy_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b2640 is the setting "iXPLevelHackComputerVeryEasy")
// sub_14178bd40: install SettingT<GameSettingCollection> vftable in global, call vfunc+0x10 on singleton, then tear down global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420b2640;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420b2640)->Destroy(); }
};
}

extern "C" void sub_14178bd40() {
    SettingGuard g;
    DAT_1420b2640 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420b2640);
}
