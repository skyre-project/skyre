// name: Setting_fShoutRumbleSmallMotorFrequencyV2_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420991e0 is the setting "fShoutRumbleSmallMotorFrequencyV2")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420991e0[];

extern "C" void sub_14174adf0() {
    DestroySetting<GameSettings>(fShoutRumbleSmallMotorFrequencyV2_Setting);
}
