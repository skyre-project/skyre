// name: Setting_fCombatFleeLastDoorRestrictTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3638 is the setting "fCombatFleeLastDoorRestrictTime")
// Stores SettingT<GameSettingCollection> vftable into global, calls vfunc+0x10 on singleton, then runs guard dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a3638;

namespace {
struct SettingGuard {
    Setting* p;
    ~SettingGuard() { p->Destroy(); }
};
}

extern "C" void sub_14175c790() {
    SettingGuard g{ (Setting*)&DAT_1420a3638 };
    DAT_1420a3638 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* r = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    r->Remove(&DAT_1420a3638);
}
