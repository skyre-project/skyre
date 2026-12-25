// name: Setting_fCombatPathingCurvedPathSmoothingMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3ce0 is the setting "fCombatPathingCurvedPathSmoothingMult")
// sub_14175ec20: install SettingT<GameSettingCollection> vftable into global, register via manager vslot 0x10, then finalize.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a3ce0;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14175ec20(void) {
    try {
        DAT_1420a3ce0 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove(&DAT_1420a3ce0);
        ((Setting*)&DAT_1420a3ce0)->Destroy();
    } catch (...) {
        throw;
    }
}
