// name: Setting_fMagicProjectileMaxDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aae60 is the setting "fMagicProjectileMaxDistance")
// sub_141778670: store SettingT<GameSettingCollection> vftable into global, virtual-dispatch on singleton, then call sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420aae60;

extern "C" void sub_141778670(void) {
    try {
        DAT_1420aae60 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove(&DAT_1420aae60);
        ((Setting*)&DAT_1420aae60)->Destroy();
    } catch (...) {
        throw;
    }
}
