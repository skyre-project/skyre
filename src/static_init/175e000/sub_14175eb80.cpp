// name: Setting_fCombatParalyzeTacticalDuration_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2fc0 is the setting "fCombatParalyzeTacticalDuration")
// sub_14175eb80: set global vtable ptr, call sub_1401499e0 and its vfunc +0x10 on it, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a2fc0;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14175eb80(void) {
    try {
        DAT_1420a2fc0 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v->Remove(&DAT_1420a2fc0);
        ((Setting*)&DAT_1420a2fc0)->Destroy();
    } catch (...) {
        throw;
    }
}
