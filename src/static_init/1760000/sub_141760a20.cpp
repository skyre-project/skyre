// name: Setting_fCombatSurroundDistanceMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1f10 is the setting "fCombatSurroundDistanceMin")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420a1f10;
extern "C" char DAT_1417e0360[];

extern "C" void sub_141760a20(void) {
    try {
        DAT_1420a1f10 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        obj->Remove((void*)&DAT_1420a1f10);
        ((Setting*)&DAT_1420a1f10)->Destroy();
    } catch (...) {
        throw;
    }
}
