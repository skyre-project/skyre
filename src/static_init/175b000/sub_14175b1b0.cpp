// name: Setting_fCombatDiveBombChanceMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a27c8 is the setting "fCombatDiveBombChanceMax")
// sub_14175b1b0: set global setting vptr, register it via vslot+0x10 on singleton, then cleanup.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a27c8;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a27c8)->Destroy(); }
};
}

extern "C" void sub_14175b1b0() {
    SettingGuard g;
    DAT_1420a27c8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove((void*)&DAT_1420a27c8);
}
