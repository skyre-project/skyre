// name: Setting_fCombatHoverChanceMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2828 is the setting "fCombatHoverChanceMax")
// sub_14175ce70: init GameSettingCollection setting global, virtual dispatch on getter result, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a2828;

extern "C" void sub_14175ce70(void) {
    try {
        DAT_1420a2828 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a2828);
        ((Setting*)&DAT_1420a2828)->Destroy();
    } catch (...) {
        throw;
    }
}
