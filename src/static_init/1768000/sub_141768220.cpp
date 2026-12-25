// name: Setting_fMaxArmorRating_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7d40 is the setting "fMaxArmorRating")
// sub_141768220: register GameSettingCollection setting via vfunc+0x10, then call sub_140fc2320 on the setting global.
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void Setting_dtor_c2320(void* self);  // 140fc2320
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a7d40;

extern "C" void sub_141768220() {
    try {
        DAT_1420a7d40 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a7d40);
        Setting_dtor_c2320((void*)&DAT_1420a7d40);
    } catch (...) {
        throw;
    }
}
