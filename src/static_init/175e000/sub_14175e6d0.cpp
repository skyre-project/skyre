// name: Setting_fCombatMaintainRangeDistanceMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2030 is the setting "fCombatMaintainRangeDistanceMin")
// sub_14175e6d0: store SettingT<GameSettingCollection> vftable in global, call vfunc+0x10 on sub_1401499e0 result, then tear down via guard dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420a2030;
extern "C" char vtbl_1417e0360[];

namespace {
struct Guard {
    ~Guard() { ((Setting*)&DAT_1420a2030)->Destroy(); }
};
}

extern "C" void sub_14175e6d0(void) {
    Guard g;
    DAT_1420a2030 = vtbl_1417e0360;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove((void*)&DAT_1420a2030);
}
