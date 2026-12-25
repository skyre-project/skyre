// name: Setting_fCombatCoverWaitTimeMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2678 is the setting "fCombatCoverWaitTimeMax")
// Stores SettingT<GameSettingCollection> vftable into global, calls collection vfunc+0x10 with it, then cleans up global on scope exit.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a2678;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a2678)->Destroy(); }
};
}

extern "C" void sub_14175ad50() {
    SettingGuard g;
    DAT_1420a2678 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove(&DAT_1420a2678);
}
