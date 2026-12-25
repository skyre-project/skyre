// name: Setting_fSandboxEnergyMultSleeping_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0b90 is the setting "fSandboxEnergyMultSleeping")
// Static-init thunk: sets DAT_1420a0b90 to a vtable, calls obj->vf[2](obj,&g), then sub_140fc2320(&g).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a0b90;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_1417552b0(void) {
    try {
        DAT_1420a0b90 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        obj->Remove((void*)&DAT_1420a0b90);
        ((Setting*)&DAT_1420a0b90)->Destroy();
    } catch (...) {
        throw;
    }
}
