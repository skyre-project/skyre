// name: Setting_fShoutRumbleBigMotorFrequencyV2_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142099150 is the setting "fShoutRumbleBigMotorFrequencyV2")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142099150[];

extern "C" void sub_14174ac10() {
    DestroySetting<GameSettings>(fShoutRumbleBigMotorFrequencyV2_Setting);
}
