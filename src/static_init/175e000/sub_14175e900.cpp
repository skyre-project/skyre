// name: Setting_fCombatMeleeTrackTargetDistanceMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1970 is the setting "fCombatMeleeTrackTargetDistanceMin")
// sub_14175e900: init global SettingT<GameSettingCollection> (vftable), call getter + vfunc+0x10, then cleanup.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a1970;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14175e900(void) {
    try {
        DAT_1420a1970 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove(&DAT_1420a1970);
        ((Setting*)&DAT_1420a1970)->Destroy();
    } catch (...) {
        throw;
    }
}
