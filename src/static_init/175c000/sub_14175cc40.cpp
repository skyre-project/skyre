// name: Setting_fCombatHideCheckViewConeDistanceMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a16b8 is the setting "fCombatHideCheckViewConeDistanceMax")
// sub_14175cc40: init global SettingT slot, virtual-call on sub_1401499e0() result, then dtor the slot.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a16b8;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingSlotGuard {
    ~SettingSlotGuard() { ((Setting*)&DAT_1420a16b8)->Destroy(); }
};
}

extern "C" void sub_14175cc40() {
    SettingSlotGuard g;
    DAT_1420a16b8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a16b8);
}
