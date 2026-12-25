// name: Setting_fCombatSearchCheckDestinationDistanceMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3b00 is the setting "fCombatSearchCheckDestinationDistanceMin")
// sub_14175fad0: static init thunk for SettingT<GameSettingCollection> global (vtable store, vfunc+0x10 register call, dtor at scope exit)
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>

struct Setting;

extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a3b00;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a3b00)->Destroy(); }
};
}

extern "C" void sub_14175fad0(void) {
    SettingGuard g;
    DAT_1420a3b00 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a3b00);
}
