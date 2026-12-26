// name: Setting_fShoutRumbleSmallMotorDurationV3_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142099228 is the setting "fShoutRumbleSmallMotorDurationV3")
#include "types/SettingInit.h"
extern "C" char DAT_142099228[];

extern "C" void sub_14174ad50() {
    DestroySetting<GameSettings>(DAT_142099228);
}
