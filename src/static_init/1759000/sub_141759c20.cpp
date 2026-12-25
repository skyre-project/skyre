// name: Setting_fCombatBlockStopDistanceMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1ad8 is the setting "fCombatBlockStopDistanceMin")
// sub_141759c20: install SettingT<GameSettingCollection> vtable into global, call virtual slot 2 on singleton, then destroy the setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a1ad8;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a1ad8)->Destroy(); }
};
}

extern "C" void sub_141759c20() {
    SettingGuard g;
    DAT_1420a1ad8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    o->Remove(&DAT_1420a1ad8);
}
