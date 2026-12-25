// name: Setting_fCombatTargetLocationSwimmingOffset_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2468 is the setting "fCombatTargetLocationSwimmingOffset")
// sub_141760cf0: install SettingT<GameSettingCollection> vptr in global, call vfunc+0x10 on singleton, then destroy global setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a2468;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a2468)->Destroy(); }
};
}

extern "C" void sub_141760cf0() {
    SettingGuard g;
    DAT_1420a2468 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove((void*)&DAT_1420a2468);
}
