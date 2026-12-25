// name: Setting_fCombatShoutMaxHeadTrackingAngle_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3020 is the setting "fCombatShoutMaxHeadTrackingAngle")
// sub_141760390: store SettingT<GameSettingCollection> vtable into DAT_1420a3020, register via collection vfunc +0x10, then finalize via sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a3020;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141760390(void) {
    try {
        DAT_1420a3020 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a3020);
        ((Setting*)&DAT_1420a3020)->Destroy();
    } catch (...) {
        throw;
    }
}
