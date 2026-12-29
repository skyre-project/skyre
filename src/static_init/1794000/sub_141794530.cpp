// name: Setting_sIntroMovie_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5750 is the setting "sIntroMovie:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b5750[];

extern "C" void sub_141794530() {
    DestroySetting<IniSettings>(sIntroMovie_General_Setting);
}
