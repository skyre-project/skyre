// name: Setting_fCombatMagicTacticalDuration_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2a80 is the setting "fCombatMagicTacticalDuration")
// sub_14175e400: init SettingT<GameSettingCollection> global vtable, virtual-dispatch on getter result, then sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a2a80;

extern "C" void sub_14175e400(void) {
    try {
        DAT_1420a2a80 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a2a80);
        ((Setting*)&DAT_1420a2a80)->Destroy();
    } catch (...) {
        throw;
    }
}
