// name: Setting_fCombatMagicSummonRestrictTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2d20 is the setting "fCombatMagicSummonRestrictTime")
// sub_14175e3b0: install SettingT<GameSettingCollection> vtable into DAT_1420a2d20, notify the singleton via vslot 0x10, then destroy the setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420a2d20[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    char* p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_14175e3b0(void) {
    SettingGuard g = { DAT_1420a2d20 };
    *(void**)DAT_1420a2d20 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_1420a2d20);
}
