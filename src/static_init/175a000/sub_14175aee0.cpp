// name: Setting_fCombatDetectionLostRemoveDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a39b0 is the setting "fCombatDetectionLostRemoveDistance")
// Static-init thunk: set up SettingT<GameSettingCollection> global, register via vslot 0x10, finalize.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a39b0;

extern "C" void sub_14175aee0(void) {
    try {
        DAT_1420a39b0 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove(&DAT_1420a39b0);
        ((Setting*)&DAT_1420a39b0)->Destroy();
    } catch (...) {
        throw;
    }
}
