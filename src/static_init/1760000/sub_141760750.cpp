// name: Setting_fCombatStealthPointRegenLostWaitTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a38a8 is the setting "fCombatStealthPointRegenLostWaitTime")
// sub_141760750: static init thunk; stores vtable into DAT_1420a38a8, calls getter + vslot 2, then cleanup via guard dtor
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#pragma optimize("", on)
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a38a8;

namespace {
struct Guard {
    ~Guard() { ((Setting*)&DAT_1420a38a8)->Destroy(); }
};
}

extern "C" void sub_141760750(void) {
    Guard g;
    DAT_1420a38a8 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a38a8);
}
