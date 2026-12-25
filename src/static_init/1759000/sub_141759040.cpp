// name: Setting_fCombatAreaStandardAttackedTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a41c0 is the setting "fCombatAreaStandardAttackedTime")
// Init GameSettingCollection setting global: set vtable, virtual-register with singleton, then cleanup.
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
extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420a41c0[];

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)DAT_1420a41c0)->Destroy(); }
};
}

extern "C" void sub_141759040() {
    SettingGuard g;
    *(void**)DAT_1420a41c0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_1420a41c0);
}
