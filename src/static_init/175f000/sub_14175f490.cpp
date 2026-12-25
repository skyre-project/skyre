// name: Setting_fCombatRangedAttackChanceMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1b08 is the setting "fCombatRangedAttackChanceMin")
// Stores a vtable into a global SettingT, dispatches a virtual call on sub_1401499e0's result, then tears the global down.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a1b08;

namespace {
struct Guard {
    void* p;
    Guard(void* q) : p(q) {}
    ~Guard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_14175f490(void) {
    Guard g(&DAT_1420a1b08);
    DAT_1420a1b08 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove(&DAT_1420a1b08);
}
