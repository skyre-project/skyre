// name: Setting_fCombatHitConeAngle_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5ce8 is the setting "fCombatHitConeAngle")
// sub_141764670: init GameSettingCollection setting global, dispatch vfunc+0x10, then cleanup.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a5ce8;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a5ce8)->Destroy(); }
};
}

extern "C" void sub_141764670(void) {
    SettingGuard g;
    DAT_1420a5ce8 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a5ce8);
}
