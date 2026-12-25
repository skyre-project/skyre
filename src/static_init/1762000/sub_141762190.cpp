// name: Setting_fArrowGravityMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7398 is the setting "fArrowGravityMult")
// sub_141762190: store SettingT<GameSettingCollection> vtable into global, register via collection vfunc +0x10, then tear down.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a7398;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141762190(void) {
    try {
        DAT_1420a7398 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a7398);
        ((Setting*)&DAT_1420a7398)->Destroy();
    } catch (...) {
        throw;
    }
}
