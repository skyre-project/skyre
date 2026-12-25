// name: Setting_fCombatRangedProjectileFiringArc_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1be0 is the setting "fCombatRangedProjectileFiringArc")
// sub_14175f710: set global vtable ptr, dispatch via returned object's vtbl[+0x10], then call sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a1be0;

extern "C" void sub_14175f710(void) {
    try {
        DAT_1420a1be0 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a1be0);
        ((Setting*)&DAT_1420a1be0)->Destroy();
    } catch (...) {
        throw;
    }
}
