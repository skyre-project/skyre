// name: Setting_sJourneyman_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae7a8 is the setting "sJourneyman")
// sub_141780b90: store SettingT vtable into global, virtual-dispatch on the collection, then finalize the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ae7a8;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141780b90(void) {
    try {
        Setting_sJourneyman = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove(&Setting_sJourneyman);
        ((Setting*)&Setting_sJourneyman)->Destroy();
    } catch (...) {
        throw;
    }
}
