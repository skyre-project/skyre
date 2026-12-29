// name: Setting_fShoutRumbleSmallMotorFrequencyV1_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420991b0 is the setting "fShoutRumbleSmallMotorFrequencyV1")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420991b0[];

extern "C" void sub_14174ada0() {
    DestroySetting<GameSettings>(fShoutRumbleSmallMotorFrequencyV1_Setting);
}
