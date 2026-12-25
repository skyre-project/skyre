// name: Setting_fCombatFleeDoorTargetCheckDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3560 is the setting "fCombatFleeDoorTargetCheckDistance")
// Static-init thunk: init DAT_1420a3560 as SettingT<GameSettingCollection>, register via vfunc +0x10, dtor at exit.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420a3560;
extern "C" char DAT_1417e0360[];

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a3560)->Destroy(); }
};
}

extern "C" void sub_14175c6f0() {
    SettingGuard g;
    DAT_1420a3560 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a3560);
}
