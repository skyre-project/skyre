// name: Setting_fCombatCircleAnglePlayerMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1e08 is the setting "fCombatCircleAnglePlayerMult")
// sub_14175a210: init SettingT<GameSettingCollection> global vftable, dispatch via factory object, then finalize.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a1e08;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14175a210(void) {
    try {
        DAT_1420a1e08 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a1e08);
        ((Setting*)&DAT_1420a1e08)->Destroy();
    } catch (...) {
        throw;
    }
}
