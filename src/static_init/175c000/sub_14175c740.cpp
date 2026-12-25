// name: Setting_fCombatFleeInitialDoorRestrictChance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3668 is the setting "fCombatFleeInitialDoorRestrictChance")
// Static-init thunk: set GameSettingCollection setting global vtable, register via virtual +0x10, then dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a3668;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;

extern "C" void sub_14175c740(void) {
    try {
        DAT_1420a3668 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a3668);
        ((Setting*)&DAT_1420a3668)->Destroy();
    } catch (...) {
        throw;
    }
}
