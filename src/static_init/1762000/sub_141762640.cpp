// name: Setting_fAutoAimScreenPercentage_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a52e0 is the setting "fAutoAimScreenPercentage")
// sub_141762640: set DAT_1420a52e0 to SettingT<GameSettingCollection> vtable, call getter, vfunc+0x10 on result, then Setting dtor on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a52e0;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141762640(void) {
    try {
        DAT_1420a52e0 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a52e0);
        ((Setting*)&DAT_1420a52e0)->Destroy();
    } catch (...) {
        throw;
    }
}
