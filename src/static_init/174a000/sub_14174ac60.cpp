// name: Setting_fShoutRumbleBigMotorFrequencyV3_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142099180 is the setting "fShoutRumbleBigMotorFrequencyV3")
#include "types/SettingInit.h"
extern "C" char DAT_142099180[];

extern "C" void sub_14174ac60() {
    DestroySetting<GameSettings>(DAT_142099180);
}
