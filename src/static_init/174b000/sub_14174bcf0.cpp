// name: Setting_iAVDhmsLevelUp_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209ca98 is the setting "iAVDhmsLevelUp")
// Sets DAT_14209ca98 to a settings vtable, notifies the singleton via vfunc+0x10, then finalizes the setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209ca98;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14174bcf0(void) {
    try {
        DAT_14209ca98 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        obj->Remove((void*)&DAT_14209ca98);
        ((Setting*)&DAT_14209ca98)->Destroy();
    } catch (...) {
        throw;
    }
}
