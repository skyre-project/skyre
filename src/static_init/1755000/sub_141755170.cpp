// name: Setting_fSandboxEnergyMultEatStanding_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0bf0 is the setting "fSandboxEnergyMultEatStanding")
// Stores GameSettingCollection vtable into global, calls vfunc+0x10 on getter result, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a0bf0;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141755170() {
    try {
        DAT_1420a0bf0 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a0bf0);
        ((Setting*)&DAT_1420a0bf0)->Destroy();
    } catch (...) {
        throw;
    }
}
