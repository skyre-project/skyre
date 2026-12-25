// name: Setting_fActionPointsAttackRanged_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0b00 is the setting "fActionPointsAttackRanged")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420b0b00;

// Store GameSettingCollection vtable into global, dispatch via result's vtable slot +0x10, then call sub_140fc2320 on the global.
extern "C" void sub_14178a630(void) {
    try {
        DAT_1420b0b00 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420b0b00);
        ((Setting*)&DAT_1420b0b00)->Destroy();
    } catch (...) {
        throw;
    }
}
