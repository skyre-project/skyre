// name: Setting_fConeProjectileWaterScaleMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9e10 is the setting "fConeProjectileWaterScaleMult")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char desc_1417e0360[];
extern "C" void* DAT_1420a9e10;
// sub_14176eb70: init GameSettingCollection setting global, dispatch vfunc+0x10, dtor it
extern "C" void sub_14176eb70() {
    try {
        Setting_fConeProjectileWaterScaleMult = (void*)desc_1417e0360;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove(&Setting_fConeProjectileWaterScaleMult);
        ((Setting*)&Setting_fConeProjectileWaterScaleMult)->Destroy();
    } catch (...) {
        throw;
    }
}
