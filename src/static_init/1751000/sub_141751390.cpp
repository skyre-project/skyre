// name: Setting_fAmbushOverRideRadiusforPlayerDetection_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0878 is the setting "fAmbushOverRideRadiusforPlayerDetection")
// sub_141751390: init global SettingT<GameSettingCollection> vtable, register via virtual +0x10, then teardown.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a0878;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141751390(void) {
    try {
        DAT_1420a0878 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        o->Remove((void*)&DAT_1420a0878);
        ((Setting*)&DAT_1420a0878)->Destroy();
    } catch (...) {
        throw;
    }
}
