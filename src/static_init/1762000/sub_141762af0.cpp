// name: Setting_fBloodSplatterCountDamageMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6e58 is the setting "fBloodSplatterCountDamageMult")
// Static-init thunk: init SettingT<GameSettingCollection> global, register via singleton vfunc+0x10, finalize.
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void Setting_dtor_c2320(Setting* self);  // 140fc2320
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a6e58;

extern "C" void sub_141762af0(void) {
    try {
        DAT_1420a6e58 = (void*)vtbl_1417e0360;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a6e58);
        Setting_dtor_c2320(reinterpret_cast<Setting*>(&DAT_1420a6e58));
    } catch (...) {
        throw;
    }
}
