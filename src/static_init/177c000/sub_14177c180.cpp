// name: Setting_sAlteration_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad770 is the setting "sAlteration")
// sub_14177c180: static init of SettingT<GameSettingCollection> global; register via vfunc +0x10, then finalize.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ad770;

extern "C" void sub_14177c180(void) {
    try {
        DAT_1420ad770 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420ad770);
        ((Setting*)&DAT_1420ad770)->Destroy();
    } catch (...) {
        throw;
    }
}
