// name: Setting_fCombatOffensiveBashChanceMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a17c0 is the setting "fCombatOffensiveBashChanceMax")
// sub_14175e950: static-init thunk; set vptr of global setting object, dispatch via registry object, then tear down.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a17c0;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14175e950(void) {
    try {
        DAT_1420a17c0 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a17c0);
        ((Setting*)&DAT_1420a17c0)->Destroy();
    } catch (...) {
        throw;
    }
}
