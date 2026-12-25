// name: Setting_sReportModCat_Impersonation_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0248 is the setting "sReportModCat_Impersonation")
// sub_1417862c0: init the GameSettingCollection SettingT global (vftable store, virtual register call, dtor).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420b0248;

extern "C" void sub_1417862c0(void) {
    try {
        DAT_1420b0248 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420b0248);
        ((Setting*)&DAT_1420b0248)->Destroy();
    } catch (...) {
        throw;
    }
}
