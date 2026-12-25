// name: Setting_fCombatFleeUseDoorRestrictTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3650 is the setting "fCombatFleeUseDoorRestrictTime")
// sub_14175c8d0: init static SettingT<GameSettingCollection> global, call vfunc +0x10 on singleton, then destroy it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1420a3650[];
extern "C" char DAT_1417e0360[];

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)DAT_1420a3650)->Destroy(); }
};
}

extern "C" void sub_14175c8d0() {
    SettingGuard g;
    *(void**)DAT_1420a3650 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(DAT_1420a3650);
}
