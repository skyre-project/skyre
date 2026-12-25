// name: Setting_fCombatMagicOffensiveMinCastTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2c60 is the setting "fCombatMagicOffensiveMinCastTime")
// sub_14175e090: init GameSettingCollection setting global, call vfunc +0x10, then teardown via scope guard.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a2c60;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a2c60)->Destroy(); }
};
}

extern "C" void sub_14175e090(void) {
    SettingGuard g;
    DAT_1420a2c60 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a2c60);
}
