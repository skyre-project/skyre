// name: Setting_fCombatCoverAttackMaxWaitTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a26f0 is the setting "fCombatCoverAttackMaxWaitTime")
// sub_14175a580: init SettingT<GameSettingCollection> global, register via singleton vtbl+0x10, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a26f0;

extern "C" void sub_14175a580(void) {
    try {
        DAT_1420a26f0 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a26f0);
        ((Setting*)&DAT_1420a26f0)->Destroy();
    } catch (...) {
        throw;
    }
}
