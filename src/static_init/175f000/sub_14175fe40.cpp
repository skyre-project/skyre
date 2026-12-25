// name: Setting_fCombatSearchLocationCheckDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3b90 is the setting "fCombatSearchLocationCheckDistance")
// sub_14175fe40: set DAT_1420a3b90 to SettingT<GameSettingCollection> vftable, notify collection, tear down setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a3b90;

extern "C" void sub_14175fe40(void) {
    try {
        DAT_1420a3b90 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove(&DAT_1420a3b90);
        ((Setting*)&DAT_1420a3b90)->Destroy();
    } catch (...) {
        throw;
    }
}
