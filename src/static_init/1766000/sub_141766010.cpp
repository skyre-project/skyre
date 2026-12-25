// name: Setting_fDamageSkillMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6fd8 is the setting "fDamageSkillMin")
// sub_141766010: set global settting vtable, call getter + vfunc+0x10 on it, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a6fd8;

extern "C" void sub_141766010(void) {
    try {
        DAT_1420a6fd8 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove(&DAT_1420a6fd8);
        ((Setting*)&DAT_1420a6fd8)->Destroy();
    } catch (...) {
        throw;
    }
}
