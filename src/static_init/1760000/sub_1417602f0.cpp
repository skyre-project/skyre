// name: Setting_fCombatShoutHeadTrackingAngleMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2ff0 is the setting "fCombatShoutHeadTrackingAngleMult")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a2ff0;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void sub_1417602f0(void) {
    try {
        DAT_1420a2ff0 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a2ff0);
        ((Setting*)&DAT_1420a2ff0)->Destroy();
    } catch (...) {
        throw;
    }
}
