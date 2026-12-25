// name: Setting_fShoutRumbleBigMotorDurationV1_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142099138 is the setting "fShoutRumbleBigMotorDurationV1")
// sub_14174aad0: set GameSettingCollection vtable into global, call getter, vfunc +0x10 on result, then Setting dtor/fini on global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stddef.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_142099138;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14174aad0(void) {
    try {
        DAT_142099138 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_142099138);
        ((Setting*)&DAT_142099138)->Destroy();
    } catch (...) {
        throw;
    }
}
