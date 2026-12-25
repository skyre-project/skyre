// name: Setting_sNoFastTravelCombat_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420acab0 is the setting "sNoFastTravelCombat")
// sub_1417827b0: init SettingT<GameSettingCollection> global (vtable store, vfunc +0x10 registration, dtor via sub_140fc2320).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420acab0[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_1417827b0(void) {
    try {
        *(void**)DAT_1420acab0 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)DAT_1420acab0);
        ((Setting*)DAT_1420acab0)->Destroy();
    } catch (...) {
        throw;
    }
}
