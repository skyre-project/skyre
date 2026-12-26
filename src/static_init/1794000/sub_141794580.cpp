// name: Setting_sIntroSequence_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5720 is the setting "sIntroSequence:General")
#include "types/SettingInit.h"
extern "C" char DAT_1420b5720[];

extern "C" void sub_141794580() {
    DestroySetting<IniSettings>(DAT_1420b5720);
}
