// name: Setting_fMasserAngleShadowEarlyFade_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209e610 is the setting "fMasserAngleShadowEarlyFade")
// Stores SettingT<GameSettingCollection> vtable into DAT_14209e610, dispatches vslot 0x10 on the collection singleton, then cleans up the setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209e610;

extern "C" void sub_14174e700(void) {
    try {
        DAT_14209e610 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove(&DAT_14209e610);
        ((Setting*)&DAT_14209e610)->Destroy();
    } catch (...) {
        throw;
    }
}
