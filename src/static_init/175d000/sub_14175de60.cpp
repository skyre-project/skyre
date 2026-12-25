// name: Setting_fCombatMagicDrinkPotionWaitTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2fd8 is the setting "fCombatMagicDrinkPotionWaitTime")
// Static-init thunk: sets GameSettingCollection setting vtable, virtual-registers via sub_1401499e0, then sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a2fd8;

extern "C" void sub_14175de60(void) {
    try {
        DAT_1420a2fd8 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a2fd8);
        ((Setting*)&DAT_1420a2fd8)->Destroy();
    } catch (...) {
        throw;
    }
}
