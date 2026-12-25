// name: Setting_iClassHealer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a98d0 is the setting "iClassHealer")
// sub_1417755b0: set DAT_1420a98d0 to SettingT<GameSettingCollection> vftable, call vslot+0x10 on sub_1401499e0() result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stddef.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a98d0;

extern "C" void sub_1417755b0(void) {
    try {
        DAT_1420a98d0 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a98d0);
        ((Setting*)&DAT_1420a98d0)->Destroy();
    } catch (...) {
        throw;
    }
}
