// name: Setting_sActionMapping_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae4c0 is the setting "sActionMapping")
// sub_14177bd20: static init for SettingT<GameSettingCollection> global; sets vftable, calls getter + vfunc +0x10, then dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ae4c0;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14177bd20(void) {
    try {
        DAT_1420ae4c0 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420ae4c0);
        ((Setting*)&DAT_1420ae4c0)->Destroy();
    } catch (...) {
        throw;
    }
}
