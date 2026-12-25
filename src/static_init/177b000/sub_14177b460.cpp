// name: Setting_iAllowRechargeDuringCombat_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af648 is the setting "iAllowRechargeDuringCombat")
// sub_14177b460: set DAT_1420af648 to SettingT<GameSettingCollection> vftable, notify collection via vcall+0x10, then finalize the setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420af648;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14177b460(void) {
    try {
        DAT_1420af648 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        o->Remove((void*)&DAT_1420af648);
        ((Setting*)&DAT_1420af648)->Destroy();
    } catch (...) {
        throw;
    }
}
