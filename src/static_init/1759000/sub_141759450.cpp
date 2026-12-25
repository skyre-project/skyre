// name: Setting_fCombatAttackChanceMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1748 is the setting "fCombatAttackChanceMax")
// sub_141759450: init GameSettingCollection setting global via vcall, then tear it down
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
extern "C" void* DAT_1420a1748;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a1748)->Destroy(); }
};
}

extern "C" void sub_141759450() {
    SettingGuard g;
    DAT_1420a1748 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a1748);
}
