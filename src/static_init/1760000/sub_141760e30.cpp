// name: Setting_fCombatThreatAnticipateTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3788 is the setting "fCombatThreatAnticipateTime")
// sub_141760e30: sets SettingT<GameSettingCollection> vtable into global, calls vfunc+0x10 on singleton, then tears down the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* DAT_1420a3788;
extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a3788)->Destroy(); }
};
}

extern "C" void sub_141760e30() {
    SettingGuard g;
    DAT_1420a3788 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a3788);
}
