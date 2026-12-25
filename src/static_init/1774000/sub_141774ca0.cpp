// name: Setting_fXPLevelUpMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8cd0 is the setting "fXPLevelUpMult")
// sub_141774ca0: set SettingT<GameSettingCollection> vptr in global, call getter + vslot 0x10, then release global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a8cd0;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141774ca0(void) {
    try {
        DAT_1420a8cd0 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove(&DAT_1420a8cd0);
        ((Setting*)&DAT_1420a8cd0)->Destroy();
    } catch (...) {
        throw;
    }
}
