// name: Setting_sHigh_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad2c0 is the setting "sHigh")
// sub_1417805f0: init static SettingT<GameSettingCollection> global, register via vcall slot +0x10, then sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ad2c0;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_1417805f0(void) {
    try {
        DAT_1420ad2c0 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420ad2c0);
        ((Setting*)&DAT_1420ad2c0)->Destroy();
    } catch (...) {
        throw;
    }
}
