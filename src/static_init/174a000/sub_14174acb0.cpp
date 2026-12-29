// name: Setting_fShoutRumbleSmallMotorDurationV1_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420991c8 is the setting "fShoutRumbleSmallMotorDurationV1")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420991c8[];

extern "C" void sub_14174acb0() {
    DestroySetting<GameSettings>(fShoutRumbleSmallMotorDurationV1_Setting);
}
