// name: Setting_fAICombatTargetUnreachablePriorityMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a69d8 is the setting "fAICombatTargetUnreachablePriorityMult")
// sub_141761510: init global SettingT<GameSettingCollection> vptr, call vfunc+0x10 on singleton, then cleanup
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* DAT_1420a69d8;
extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a69d8)->Destroy(); }
};
}

extern "C" void sub_141761510() {
    SettingGuard g;
    DAT_1420a69d8 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a69d8);
}
