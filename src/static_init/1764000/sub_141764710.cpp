// name: Setting_fCombatInventoryUpdateTimer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4c68 is the setting "fCombatInventoryUpdateTimer")
// sub_141764710: static-init thunk; sets global vtbl, calls factory vfunc+0x10 on it, then tears down the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a4c68;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141764710(void)
{
    try {
        DAT_1420a4c68 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a4c68);
        ((Setting*)&DAT_1420a4c68)->Destroy();
    } catch (...) {
        throw;
    }
}
