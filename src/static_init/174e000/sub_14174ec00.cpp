// name: Setting_fWeatherTransMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209e718 is the setting "fWeatherTransMin")
#include "types/SettingInit.h"
extern "C" char DAT_14209e718[];

extern "C" void sub_14174ec00() {
    DestroySetting<GameSettings>(DAT_14209e718);
}
