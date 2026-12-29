// name: Setting_fWeatherFlashDuration_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209e748 is the setting "fWeatherFlashDuration")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209e748[];

extern "C" void sub_14174eb10() {
    DestroySetting<GameSettings>(fWeatherFlashDuration_Setting);
}
