// name: Setting_fCombatCurrentWeaponAbsoluteMaxRangeMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4a58 is the setting "fCombatCurrentWeaponAbsoluteMaxRangeMult")
// sub_141763540: store vtable into DAT_1420a4a58, vcall +0x10 on singleton with its address, then dtor it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420a4a58;
extern "C" char DAT_1417e0360[];

namespace {
struct Guard {
    ~Guard() { ((Setting*)&DAT_1420a4a58)->Destroy(); }
};
}

extern "C" void sub_141763540() {
    Guard g;
    DAT_1420a4a58 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a4a58);
}
