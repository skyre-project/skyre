// name: Setting_fGunShellEjectSpeed_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5f58 is the setting "fGunShellEjectSpeed")
// sub_141767000: static init thunk; sets vftable of global setting, registers it via vcall, then runs its cleanup.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>

struct Setting;

extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a5f58;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a5f58)->Destroy(); }
};
}

extern "C" void sub_141767000() {
    DAT_1420a5f58 = (void*)vtbl_1417e0360;
    SettingGuard g;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove((void*)&DAT_1420a5f58);
}
