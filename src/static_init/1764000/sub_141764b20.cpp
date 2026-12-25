// name: Setting_fCombatMissileImpaleDepth_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4ad0 is the setting "fCombatMissileImpaleDepth")
// sub_141764b20: init global GameSetting vftable slot, call getter + vfunc +0x10, then dtor the global
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420a4ad0;
extern "C" char DAT_1417e0360[];

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&Setting_fCombatMissileImpaleDepth)->Destroy(); }
};
}

extern "C" void sub_141764b20() {
    SettingGuard g;
    Setting_fCombatMissileImpaleDepth = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&Setting_fCombatMissileImpaleDepth);
}
