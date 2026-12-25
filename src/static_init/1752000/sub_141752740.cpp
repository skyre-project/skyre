// name: Setting_fEssentialNonCombatHealRateBonus_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0ff8 is the setting "fEssentialNonCombatHealRateBonus")
// sub_141752740: set global vtable ptr, dispatch vfunc+0x10 on sub_1401499e0() result, then tear down the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a0ff8;

namespace {
struct GlobalGuard {
    ~GlobalGuard() { ((Setting*)&DAT_1420a0ff8)->Destroy(); }
};
}

extern "C" void sub_141752740() {
    GlobalGuard g;
    DAT_1420a0ff8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a0ff8);
}
