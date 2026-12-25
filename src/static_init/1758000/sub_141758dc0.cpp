// name: Setting_fCombatApproachTargetSlowdownDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3e90 is the setting "fCombatApproachTargetSlowdownDistance")
// Sets the GameSettingCollection setting global, dispatches via vtable+0x10, then tears it down.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a3e90;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a3e90)->Destroy(); }
};
}

extern "C" void sub_141758dc0() {
    SettingGuard g;
    DAT_1420a3e90 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove((void*)&DAT_1420a3e90);
}
