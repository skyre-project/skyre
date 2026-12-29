// name: Setting_fFastTravelFadeSecs_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc528 is the setting "fFastTravelFadeSecs:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bc528[];

extern "C" void sub_1417ac430() {
    DestroySetting<IniSettings>(fFastTravelFadeSecs_General_Setting);
}
