// name: Setting_fStaminaBlockDmgMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7b78 is the setting "fStaminaBlockDmgMult")
// sub_141769ee0: init global setting vtable ptr, dispatch slot+0x10 on sub_1401499e0() result, then sub_140fc2320 on the global.
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void Setting_dtor_c2320(Setting* self);  // 140fc2320
extern "C" void* DAT_1420a7b78;
extern "C" char DAT_1417e0360[];

extern "C" void sub_141769ee0(void) {
    try {
        DAT_1420a7b78 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove(&DAT_1420a7b78);
        Setting_dtor_c2320(reinterpret_cast<Setting*>(&DAT_1420a7b78));
    } catch (...) {
        throw;
    }
}
