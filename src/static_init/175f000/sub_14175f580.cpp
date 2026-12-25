// name: Setting_fCombatRangedAttackHoldTimeMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1b68 is the setting "fCombatRangedAttackHoldTimeMin")
// Init SettingT<GameSettingCollection> global vtable, register via vfunc +0x10, then finalize via sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1420a1b68[];
extern "C" char DAT_1417e0360[];

extern "C" void sub_14175f580() {
    try {
        *(void**)DAT_1420a1b68 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        obj->Remove((void*)DAT_1420a1b68);
        ((Setting*)DAT_1420a1b68)->Destroy();
    } catch (...) {
        throw;
    }
}
