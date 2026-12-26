// name: Setting_sCrimeTypeEscape_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b2c48 is the setting "sCrimeTypeEscape")
#include "types/SettingInit.h"
extern "C" char DAT_1420b2c48[];

extern "C" void sub_14178cc90() {
    DestroySetting<GameSettings>(DAT_1420b2c48);
}
