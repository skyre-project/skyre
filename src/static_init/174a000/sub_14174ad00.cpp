// name: Setting_fShoutRumbleSmallMotorDurationV2_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420991f8 is the setting "fShoutRumbleSmallMotorDurationV2")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420991f8[];

extern "C" void sub_14174ad00() {
    DestroySetting<GameSettings>(fShoutRumbleSmallMotorDurationV2_Setting);
}
