// name: Setting_fCombatThreatExplosiveObjectThreatTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4fc8 is the setting "fCombatThreatExplosiveObjectThreatTime")
// Registers the static GameSettingCollection setting (vtable 0x1417e0360) and runs its cleanup.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a4fc8;
extern "C" void sub_141765700(void) {
    try {
        DAT_1420a4fc8 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a4fc8);
        ((Setting*)&DAT_1420a4fc8)->Destroy();
    } catch (...) {
        throw;
    }
}
