// name: Setting_fWeatherFlashDirectional_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209e760 is the setting "fWeatherFlashDirectional")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209e760[];

extern "C" void sub_14174eac0() {
    DestroySetting<GameSettings>(fWeatherFlashDirectional_Setting);
}
