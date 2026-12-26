// name: Setting_fDamageToWeaponMeleeMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7920 is the setting "fDamageToWeaponMeleeMult")
#include "types/SettingInit.h"
extern "C" char DAT_1420a7920[];

extern "C" void sub_141766290() {
    DestroySetting<GameSettings>(DAT_1420a7920);
}
