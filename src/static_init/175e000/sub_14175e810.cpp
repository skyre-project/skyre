// name: Setting_fCombatMaximumProjectileRange_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a15c8 is the setting "fCombatMaximumProjectileRange")
// sub_14175e810: init static SettingT<GameSettingCollection> global, call vfunc+0x10 on singleton, then dtor it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a15c8;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    Setting* p;
    ~SettingGuard() { p->Destroy(); }
};
}

extern "C" void sub_14175e810() {
    DAT_1420a15c8 = (void*)SettingT_GameSettingCollection_vftable;
    SettingGuard g{ (Setting*)&DAT_1420a15c8 };
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a15c8);
}
