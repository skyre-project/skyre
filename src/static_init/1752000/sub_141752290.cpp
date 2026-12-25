// name: Setting_fDetectionSneakLightMod_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209ecb8 is the setting "fDetectionSneakLightMod")
// sub_141752290: set SettingT<GameSettingCollection> vptr global, call getter, virtual +0x10 with it, then finalise it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209ecb8;

extern "C" void sub_141752290(void) {
    try {
        DAT_14209ecb8 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove(&DAT_14209ecb8);
        ((Setting*)&DAT_14209ecb8)->Destroy();
    } catch (...) {
        throw;
    }
}
