// name: Setting_sBloodSplatterAlpha01OPTFilename_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6de0 is the setting "sBloodSplatterAlpha01OPTFilename")
// sub_14176d950: init global settings vtable slot, call vfunc on sub_1401499e0 result, then finalize.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a6de0;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14176d950(void) {
    try {
        DAT_1420a6de0 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a6de0);
        ((Setting*)&DAT_1420a6de0)->Destroy();
    } catch (...) {
        throw;
    }
}
