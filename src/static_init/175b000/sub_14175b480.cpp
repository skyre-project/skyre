// name: Setting_fCombatDodgeChanceMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3728 is the setting "fCombatDodgeChanceMin")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a3728;

namespace {
struct SettingGuard {
    Setting* p;
    ~SettingGuard() { p->Destroy(); }
};
}

// sub_14175b480: init SettingT global vtable, register with GameSettingCollection, destroy.
extern "C" void sub_14175b480() {
    SettingGuard g;
    DAT_1420a3728 = (void*)SettingT_GameSettingCollection_vftable;
    g.p = (Setting*)&DAT_1420a3728;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a3728);
}
