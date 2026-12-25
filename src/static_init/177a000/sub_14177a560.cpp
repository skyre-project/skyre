// name: Setting_fDialogFocalDepthStrength_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad9e0 is the setting "fDialogFocalDepthStrength")
// sub_14177a560: set global GameSettingCollection setting vtable, register via vfunc+0x10, finalize.
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ad9e0;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void Setting_dtor_c2320(void* self);  // 140fc2320

extern "C" void sub_14177a560(void) {
    try {
        DAT_1420ad9e0 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove(&DAT_1420ad9e0);
        Setting_dtor_c2320(&DAT_1420ad9e0);
    } catch (...) {
        throw;
    }
}
