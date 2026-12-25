// name: Setting_fCombatStrafeMinDistanceRadiusMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2000 is the setting "fCombatStrafeMinDistanceRadiusMult")
// sub_141760980: init DAT_1420a2000 with SettingT<GameSettingCollection> vtable, register via vcall+0x10, cleanup on exit
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a2000;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a2000)->Destroy(); }
};
}

extern "C" void sub_141760980() {
    SettingGuard guard;
    DAT_1420a2000 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove(&DAT_1420a2000);
}
