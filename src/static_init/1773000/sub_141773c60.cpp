// name: Setting_fSkillUsageLockPickVeryHard_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa788 is the setting "fSkillUsageLockPickVeryHard")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420aa788;

// Sets the GameSettingCollection setting vtable into a global, then invokes its registration routines.
extern "C" void sub_141773c60(void) {
    try {
        DAT_1420aa788 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420aa788);
        ((Setting*)&DAT_1420aa788)->Destroy();
    } catch (...) {
        throw;
    }
}
