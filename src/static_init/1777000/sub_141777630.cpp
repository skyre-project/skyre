// name: Setting_fMagicCasterPCSkillCostBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aad10 is the setting "fMagicCasterPCSkillCostBase")
// sub_141777630: init GameSettingCollection setting object (vftable store, virtual register, helper call).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420aad10;

extern "C" void sub_141777630(void) {
    try {
        DAT_1420aad10 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove(&DAT_1420aad10);
        ((Setting*)&DAT_1420aad10)->Destroy();
    } catch (...) {
        throw;
    }
}
