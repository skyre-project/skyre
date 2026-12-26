// name: Setting_sIntroMovie_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5750 is the setting "sIntroMovie:General")
#include "types/SettingInit.h"
extern "C" char DAT_1420b5750[];

extern "C" void sub_141794530() {
    DestroySetting<IniSettings>(DAT_1420b5750);
}
