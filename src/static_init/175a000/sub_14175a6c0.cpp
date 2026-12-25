// name: Setting_fCombatCoverAttackTimeMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a26a8 is the setting "fCombatCoverAttackTimeMin")
// Stores SettingT<GameSettingCollection> vftable into DAT_1420a26a8, calls getter, virtual slot 2 on result, then cleanup.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a26a8;

extern "C" void sub_14175a6c0(void) {
    try {
        DAT_1420a26a8 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a26a8);
        ((Setting*)&DAT_1420a26a8)->Destroy();
    } catch (...) {
        throw;
    }
}
