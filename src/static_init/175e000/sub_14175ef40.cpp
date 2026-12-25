// name: Setting_fCombatPathingRefLocationUpdateTimeMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3da0 is the setting "fCombatPathingRefLocationUpdateTimeMin")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a3da0;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14175ef40(void) {
    try {
        DAT_1420a3da0 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a3da0);
        ((Setting*)&DAT_1420a3da0)->Destroy();
    } catch (...) {
        throw;
    }
}
