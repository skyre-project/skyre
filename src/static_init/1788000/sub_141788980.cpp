// name: Setting_sVatsAiming_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad860 is the setting "sVatsAiming")
// sub_141788980: init SettingT<GameSettingCollection> global vtable slot, vcall via factory, then release.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ad860;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141788980(void) {
    try {
        DAT_1420ad860 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420ad860);
        ((Setting*)&DAT_1420ad860)->Destroy();
    } catch (...) {
        throw;
    }
}
