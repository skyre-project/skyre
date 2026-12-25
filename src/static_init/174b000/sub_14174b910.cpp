// name: Setting_iDaysToRespawnVendor_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209c648 is the setting "iDaysToRespawnVendor")
// Registers GameSettingCollection setting vtable into DAT_14209c648, then calls its registration/teardown helpers.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <stddef.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209c648;

extern "C" void sub_14174b910(void) {
    try {
        DAT_14209c648 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_14209c648);
        ((Setting*)&DAT_14209c648)->Destroy();
    } catch (...) {
        throw;
    }
}
