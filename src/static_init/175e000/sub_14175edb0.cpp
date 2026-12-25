// name: Setting_fCombatPathingNormalizedRotationSpeed_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3d28 is the setting "fCombatPathingNormalizedRotationSpeed")
// sub_14175edb0: registers SettingT<GameSettingCollection> vftable into DAT_1420a3d28, calls getter + vfunc+0x10, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a3d28;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;

extern "C" void sub_14175edb0(void) {
    try {
        DAT_1420a3d28 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        obj->Remove(&DAT_1420a3d28);
        ((Setting*)&DAT_1420a3d28)->Destroy();
    } catch (...) {
        throw;
    }
}
