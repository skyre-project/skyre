// name: Setting_fCombatIronSightsDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4908 is the setting "fCombatIronSightsDistance")
// Registers a SettingT<GameSettingCollection> global: set vptr, virtual-register with singleton, then dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a4908;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    void* p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_141764760() {
    SettingGuard g{ &DAT_1420a4908 };
    DAT_1420a4908 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a4908);
}
