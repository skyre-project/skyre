// name: Setting_fWeatherTransAccel_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209e730 is the setting "fWeatherTransAccel")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209e730[];

extern "C" void sub_14174eb60() {
    DestroySetting<GameSettings>(fWeatherTransAccel_Setting);
}
