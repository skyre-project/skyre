// name: Setting_fWeatherFlashAmbient_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209e778 is the setting "fWeatherFlashAmbient")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209e778[];

extern "C" void sub_14174ea70() {
    DestroySetting<GameSettings>(fWeatherFlashAmbient_Setting);
}
