// name: Setting_sCrimeTypeSteal_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b2bd0 is the setting "sCrimeTypeSteal")
// sub_14178cd80: install SettingT<GameSettingCollection> vtable in global, virtual-call registration on singleton, then finalize.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420b2bd0;

extern "C" void sub_14178cd80(void) {
    try {
        DAT_1420b2bd0 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420b2bd0);
        ((Setting*)&DAT_1420b2bd0)->Destroy();
    } catch (...) {
        throw;
    }
}
