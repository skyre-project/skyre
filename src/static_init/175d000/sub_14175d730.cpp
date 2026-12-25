// name: Setting_fCombatInventoryShieldEquipRange_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3320 is the setting "fCombatInventoryShieldEquipRange")
// sub_14175d730: init global SettingT vtable slot, call getter, virtual dispatch, then dtor-call on global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a3320;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a3320)->Destroy(); }
};
}

extern "C" void sub_14175d730(void) {
    SettingGuard g;
    DAT_1420a3320 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a3320);
}
