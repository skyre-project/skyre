// name: Setting_fShoutRumbleSmallMotorFrequencyV3_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142099210 is the setting "fShoutRumbleSmallMotorFrequencyV3")
#include "types/SettingInit.h"
extern "C" char DAT_142099210[];

extern "C" void sub_14174ae40() {
    DestroySetting<GameSettings>(DAT_142099210);
}
