// name: Setting_fKnockbackDamageMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a72c0 is the setting "fKnockbackDamageMult")
#include "types/SettingInit.h"
extern "C" char DAT_1420a72c0[];

extern "C" void sub_141767e60() {
    DestroySetting<GameSettings>(DAT_1420a72c0);
}
