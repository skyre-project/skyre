// name: Setting_fWeatherCloudSpeedMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209e538 is the setting "fWeatherCloudSpeedMax")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209e538[];

extern "C" void sub_14174df70() {
    DestroySetting<GameSettings>(fWeatherCloudSpeedMax_Setting);
}
