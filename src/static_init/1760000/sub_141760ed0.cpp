// name: Setting_fCombatThreatCacheVelocityTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3770 is the setting "fCombatThreatCacheVelocityTime")
// sub_141760ed0: set vptr in DAT_1420a3770, call getter + vslot 0x10, then release the setting via RAII guard.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420a3770[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
namespace {
struct SettingGuard {
    void* p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}
extern "C" void sub_141760ed0(void) {
    SettingGuard g;
    g.p = DAT_1420a3770;
    *(void**)DAT_1420a3770 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* r = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    r->Remove(DAT_1420a3770);
}
