// name: Setting_fMineExteriorRadiusMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a64b0 is the setting "fMineExteriorRadiusMult")
// sub_141768360: init global setting object vtable, call GameSettingCollection vfunc +0x10, then sub_140fc2320 on it
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a64b0;

extern "C" void sub_141768360(void) {
    try {
        DAT_1420a64b0 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a64b0);
        ((Setting*)&DAT_1420a64b0)->Destroy();
    } catch (...) {
        throw;
    }
}
