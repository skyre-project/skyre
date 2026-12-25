// name: Setting_sCrimeTypeTrespass_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b2c00 is the setting "sCrimeTypeTrespass")
// sub_14178cdd0: init GameSettingCollection setting global, dispatch vfunc+0x10 on singleton, then finalize setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420b2c00;
extern "C" char DAT_1417e0360[];

extern "C" void sub_14178cdd0() {
    try {
        DAT_1420b2c00 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420b2c00);
        ((Setting*)&DAT_1420b2c00)->Destroy();
    } catch (...) {
        throw;
    }
}
