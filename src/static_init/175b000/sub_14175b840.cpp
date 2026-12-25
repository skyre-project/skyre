// name: Setting_fCombatFallbackWaitTimeMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1d78 is the setting "fCombatFallbackWaitTimeMin")
// sub_14175b840: set DAT_1420a1d78 to SettingT vtable, call vfunc+0x10 on singleton getter result, then dtor the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a1d78;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a1d78)->Destroy(); }
};
}

extern "C" void sub_14175b840() {
    SettingGuard g;
    DAT_1420a1d78 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    o->Remove(&DAT_1420a1d78);
}
