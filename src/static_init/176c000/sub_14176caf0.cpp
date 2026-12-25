// name: Setting_iAimingNumIterations_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a63c0 is the setting "iAimingNumIterations")
// Sets DAT_1420a63c0 to the GameSettingCollection vtable, calls a virtual on the lookup result, then finalizes the setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a63c0;

extern "C" void sub_14176caf0(void) {
    try {
        DAT_1420a63c0 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a63c0);
        ((Setting*)&DAT_1420a63c0)->Destroy();
    } catch (...) {
        throw;
    }
}
