// name: Setting_fCombatMagicWardCooldownTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2c90 is the setting "fCombatMagicWardCooldownTime")
// Stores the GameSettingCollection vtable into a global, invokes the singleton's vfunc +0x10 with it, then calls sub_140fc2320 on it.
#include "types/GameSettingCollection.h"
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void Setting_dtor_c2320(void* self);  // 140fc2320
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a2c90;

extern "C" void sub_14175e540(void) {
    try {
        DAT_1420a2c90 = vtbl_1417e0360;
        GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v->Remove(&DAT_1420a2c90);
        Setting_dtor_c2320(&DAT_1420a2c90);
    } catch (...) {
        throw;
    }
}
