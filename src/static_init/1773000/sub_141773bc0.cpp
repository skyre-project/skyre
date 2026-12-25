// name: Setting_fSkillUsageLockPickHard_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa770 is the setting "fSkillUsageLockPickHard")
// sub_141773bc0: set global settings vtable, call getter, vcall +0x10 on result with &global, then dtor global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420aa770;

extern "C" void sub_141773bc0(void) {
    try {
        DAT_1420aa770 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        obj->Remove(&DAT_1420aa770);
        ((Setting*)&DAT_1420aa770)->Destroy();
    } catch (...) {
        throw;
    }
}
