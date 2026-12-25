// name: Setting_fCombatSearchRadiusMemberDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3ad0 is the setting "fCombatSearchRadiusMemberDistance")
// Static-init thunk: install SettingT<GameSettingCollection> vtable into global, register via virtual call, then tear down.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>

struct Setting;

extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a3ad0;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141760070(void)
{
    try {
        DAT_1420a3ad0 = (void*)vtbl_1417e0360;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a3ad0);
        ((Setting*)&DAT_1420a3ad0)->Destroy();
    } catch (...) {
        throw;
    }
}
