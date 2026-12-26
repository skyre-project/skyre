// name: Setting_fHandDamageStrengthMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5bc8 is the setting "fHandDamageStrengthMult")
#include "types/SettingInit.h"
extern "C" char DAT_1420a5bc8[];

extern "C" void sub_141767870() {
    DestroySetting<GameSettings>(DAT_1420a5bc8);
}
