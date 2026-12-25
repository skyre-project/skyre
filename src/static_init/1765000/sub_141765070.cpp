// name: Setting_fCombatProjectileMaxRangeOptimalMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4a70 is the setting "fCombatProjectileMaxRangeOptimalMult")
// sub_141765070: install SettingT<GameSettingCollection> vtable into global, register via getter vfunc +0x10, then finalize.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1420a4a70[];
extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141765070() {
    try {
        *(void**)DAT_1420a4a70 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)DAT_1420a4a70);
        ((Setting*)DAT_1420a4a70)->Destroy();
    } catch (...) {
        throw;
    }
}
