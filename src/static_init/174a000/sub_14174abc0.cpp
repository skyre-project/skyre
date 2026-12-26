// name: Setting_fShoutRumbleBigMotorFrequencyV1_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142099120 is the setting "fShoutRumbleBigMotorFrequencyV1")
#include "types/SettingInit.h"
extern "C" char DAT_142099120[];

extern "C" void sub_14174abc0() {
    DestroySetting<GameSettings>(DAT_142099120);
}
