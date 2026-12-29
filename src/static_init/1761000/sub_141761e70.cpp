// name: Setting_fArmorScalingFactor_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7d70 is the setting "fArmorScalingFactor")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a7d70[];

extern "C" void sub_141761e70() {
    DestroySetting<GameSettings>(fArmorScalingFactor_Setting);
}
