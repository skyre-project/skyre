// name: Setting_fCombatFollowRadiusMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4b60 is the setting "fCombatFollowRadiusMin")
// sub_141764300: init static SettingT<GameSettingCollection> global, virtual-register it, dtor on exit.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420a4b60[];

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)DAT_1420a4b60)->Destroy(); }
};
}

extern "C" void sub_141764300() {
    *(void**)DAT_1420a4b60 = (void*)SettingT_GameSettingCollection_vftable;
    SettingGuard g;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)DAT_1420a4b60);
}
