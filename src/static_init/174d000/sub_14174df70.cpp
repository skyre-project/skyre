// name: Setting_fWeatherCloudSpeedMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209e538 is the setting "fWeatherCloudSpeedMax")
#include "types/SettingInit.h"
extern "C" char DAT_14209e538[];

extern "C" void sub_14174df70() {
    DestroySetting<GameSettings>(DAT_14209e538);
}
