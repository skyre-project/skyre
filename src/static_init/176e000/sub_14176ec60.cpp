// name: Setting_fConstructibleSkillUseMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aabd8 is the setting "fConstructibleSkillUseMult")
// Static-init thunk: sets DAT_1420aabd8 = SettingT<GameSettingCollection> vftable, registers it via vcall, then dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420aabd8;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14176ec60(void) {
    try {
        DAT_1420aabd8 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420aabd8);
        ((Setting*)&DAT_1420aabd8)->Destroy();
    } catch (...) {
        throw;
    }
}
